
sys.setrecursionlimit(100000)


class Set:
    def __init__(self):
        self.array = [False for i in range(10)]

    def add(self, index):
        self.array[index] = True

    def remove(self, index):
        self.array[index] = False

    def contains(self, index):
        return self.array[index]


class Solver:
    def __init__(self, table):
        self.table = table
        self.rowset = [Set() for i in range(9)]
        self.colset = [Set() for i in range(9)]
        self.squareset = [[Set() for y in range(3)] for x in range(3)]
        self.solve = [[0 for i in range(9)] for j in range(9)]

        for y in range(9):
            for x in range(9):
                index = self.table[y][x]
                self.rowset[y].add(index)
                self.colset[x].add(index)
                self.squareset[y // 3][x // 3].add(index)

    def solver(self, x=0, y=0):
        if x == 9:
            x = 0
            y += 1
        if y == 9:
            return True
        if self.table[y][x] != 0:
            self.solve[y][x] = self.table[y][x]
            return self.solver(x + 1, y)
        for s in range(1, 10):
            if not self.colset[x].contains(s) and not self.rowset[y].contains(s):
                squarex = x // 3
                squarey = y // 3

                if not self.squareset[squarey][squarex].contains(s):
                    self.solve[y][x] = s
                    self.rowset[y].add(s)
                    self.colset[x].add(s)
                    self.squareset[squarey][squarex].add(s)

                    if self.solver(x + 1, y):
                        return True
                    self.rowset[y].remove(s)
                    self.colset[x].remove(s)
                    self.squareset[squarey][squarex].remove(s)
        return False

def finder(A):
    L = 0
    for i in range(9):
        for j in range(9):
            if A[i][j] == 0:
                L += 1
    return L


def show(A):
    for i in range(9):
        print("")
        for j in range(9):
            if j == 2 or j == 5:
                l = "|"
            else:
                l = ""
            print(A[i][j], "{a}".format(a=l), end=" ")
        if i == 2 or i == 5:
            print("")
            for i in range(9):
                print("--", end=" ")

a = input("Do you want to play Sudoku or enter your Sudoku table to solve ?")
if a == "play":
    level = input("What level do you want to play ? \nTough ,Hard, Medium or easy\n ")
    if level == "Tough":
        lower = 5
        higher = 100
    if level == "Hard":
        lower = 2
        higher = 5
    if level == "Medium":
        lower = 0.7
        higher = 2
    if level == "easy":
        lower = 0
        higher = 0.7

    Time = 0
    num = 0
    k = 0
    while Time<= lower or Time>= higher:
        k+=1
        h = list(numpy.zeros((9, 9), dtype="int32"))
        h[0] = list(map(int, list(set("123456789"))))
        S = Solver(h)
        S.solver()
        Sudoku = S.solve
        SD = C.deepcopy(Sudoku)
        num +=1
        for i in range(9):
            n = r.randint(3, 9)
            b = 0
            while b < n:
                j = r.randint(0, 8)
                if Sudoku[i][j] != 0:
                    Sudoku[i][j] = 0
                    b += 1
        S = Solver(Sudoku)
        S.solver()
        Su = S.solve
        Time = time.process_time()-Time
        if num>30:
            Time = 0
            num = 0
    print("The complexity of the table is =",Time/20 * 100,"%" )
    print(k)
    show(Sudoku)
    print("\n")
    for i in range(5):
        a = input("\nYou got {a} chances to solve the table, good luck :)\n".format(a=5 - i))
        for j in range(finder(Sudoku) + 1):
            b = input()
            if b == "Show Solution":
                print("The Solved Table is :\n")
                show(SD)
            else:
                Sudoku[int(b[0])][int(b[1])] = int(b[3])
                show(Sudoku)
            print("\n")
        if Sudoku == SD:
            print("You won :)")
            break
        else:
            print("You lose :( ")

if a == "Solve":
    print("Enter your Sudoku rows :\n")
    table = []
    for i in range(9):
        a = input()
        table.append(list(map(int, a.split(" "))))

    S = Solver(table)
    S.solver()
    if finder(S.solve) > 0:
        print("It can not be solved!")
    else:
        print("\n\n")
        show(S.solve)

