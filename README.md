*This project has been created as part of the 42 curriculum by evanchoq, amoine.*

**evanchoq > functions, printf and libft implementation, short stack algorithm, testing**
 
**amoine > algorithms, core, checker, testing**

### DESCRIPTION

The aim of this program is to incresingly order a given stack of numbers, into the limits of an integer.
The flags are meant to be used as a selector for ordering method (set to **adaptive** as default).
The benchmark flag is meant to be used as a descriptor for performance and amount of operations made.
The program tests the given entry and checks their viability. Each operation processed is displayed on the standard output.
Any encountered error is displayed on the error output.

The bonus part includes a checker, which is meant to be used as a control of the correct process of the program.
It takes the same entry as the program, but doesn't apply its research part. It only gets the operations from the standard output and apply them. It eventually travels the whole stack to confirm it has been ordered succesfully.

### INSTRUCTIONS

```bash
make
```

-> To compile the program without bonus part.

```bash
make re
```
-> To add any added file to the archive or make it again if needed.

```bash
make clean
```

-> To delete objects files (.o)

```bash
make fclean
```

-> Same as make clean but also deletes the archive itself.

```bash
make bonus
```

-> To compile the program and the bonus part

The program has to be given a stack of data from any positive amount of arguments.
Each given argument has to be either a string containing any amount of integers, splitted by one space, or one integer.

## EXAMPLES

```bash
./push_swap 3 2 1
./push_swap 5 4 3 2 1
./push_swap 42 -10 0 100 7
```

```bash
./push_swap 5 4 3 2 1 | ./checker 5 4 3 2 1
```

```bash
./push_swap --simple 5 4 3 2 1
./push_swap --medium 5 4 3 2 1
./push_swap --complex 5 4 3 2 1
./push_swap --adaptive 5 4 3 2 1
```

```bash
./push_swap --bench 5 4 3 2 1
./push_swap --simple --bench 5 4 3 2 1
./push_swap --medium --bench 5 4 3 2 1
./push_swap --complex --bench 5 4 3 2 1
./push_swap --adaptive --bench 5 4 3 2 1
```

### RESSOURCES

- Any documentation for C language
- Maths documentation

## NOTICE FOR AI

AI in this project has been used for educational and pedagogic purposes only, including creation and development of the tests and memory algorithms. AI happened to be used to get pictured explanations and examples for specifics concepts.