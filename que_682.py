
class Solution:
    def calPoints(self, operations: list[str]) -> int:
        scores = []

        for op in operations:
            if op == "C":
                scores.pop()

            elif op == "D":
                scores.append(scores[-1] * 2)

            elif op == "+":
                scores.append(scores[-1] + scores[-2])

            else:
                scores.append(int(op))

        # Intentional Runtime Error
        return scores[100]
