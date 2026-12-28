class Node:
    def __init__(self, key: int, val: int):
        self.key = key
        self.val = val
        self.prev = None
        self.next = None


class LRUCache:

    def __init__(self, capacity: int):
        self.cap = capacity
        self.mp = {}
        self.head = Node(-1, -1)
        self.tail = Node(-1, -1)
        self.head.next = self.tail
        self.tail.prev = self.head

    def remove(self, n: Node) -> None:
        n.prev.next = n.next
        n.next.prev = n.prev

    def insert_begin(self, n: Node) -> None:
        n.next = self.head.next
        self.head.next.prev = n
        n.prev = self.head
        self.head.next = n

    def get(self, key: int) -> int:
        if key not in self.mp:
            return -1
        n = self.mp[key]
        self.remove(n)
        self.insert_begin(n)
        return n.val

    def put(self, key: int, value: int) -> None:
        if key in self.mp:
            n = self.mp[key]
            n.val = value
            self.remove(n)
            self.insert_begin(n)
            return

        if len(self.mp) == self.cap:
            last = self.tail.prev
            self.remove(last)
            del self.mp[last.key]
        n = Node(key, value)
        self.insert_begin(n)
        self.mp[key] = n
