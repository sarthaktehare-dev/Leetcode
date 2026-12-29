class Solution:
    def calPoints(self, operations: list[str]) -> int:
        
        temp = []

        for i in range(len(operations)):
            word = operations[i]

            if word == "C":

                temp.pop()
            elif word == "D":

                temp.append(temp[-1] * 2)
            elif word == "+":

                temp.append(temp[-1] + temp[-2])

            else:
                temp.append(int(word))

        return sum(temp) 