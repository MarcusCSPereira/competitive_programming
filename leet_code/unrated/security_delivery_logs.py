from typing import List


def maxSafeDeliveries(deliveryLogs: List[int], k: int) -> int:
    m = k // 2
    maior = max(deliveryLogs, default=0)
    resposta = 0

    for t in range(1, maior + 1):
        blocos = 0
        restos = []

        for a in deliveryLogs:
            blocos += a // t
            restos.append(a % t)

        # Não conseguimos formar os m comprometidos.
        # Para limites maiores, a quantidade de blocos
        # só diminui, então podemos encerrar.
        if blocos < m:
            break

        # Temos blocos completos para todos os armazéns.
        if blocos >= k:
            resposta = max(resposta, m * t)
            continue

        # Reservamos m blocos completos aos comprometidos.
        completosSeguros = blocos - m
        seguras = completosSeguros * t

        # Quantas posições seguras ainda faltam preencher?
        faltam = m - completosSeguros

        # Cada resto ocupa um armazém:
        # escolhemos os maiores.
        restos.sort(reverse=True)
        seguras += sum(restos[:faltam])

        resposta = max(resposta, seguras)

    return resposta


if __name__ == "__main__":
    deliveryLogs = [3, 5, 9, 6]
    k = 4

    print(maxSafeDeliveries(deliveryLogs, k))
    # 9
