*This activity has been created as part of the 42 curriculum by etpauper.*


**DESCRIPTION**

The goal of this project, is to remake a portion of the function printf from the standard C library (libc),
it is allowed to reuse our previous project libft to implement its functions.

This project helps to understand the usage of variadic functions (va_start and so on...).


__|PART 1  MAIN FONCTION|__ 

- **ft_printf.c** : Main function, searching for each arguments written by the user.

- **ft_printfc.c** : Function to write a character.

- **ft_printfs.c** : Function to write a string of character.

- **ft_printfp.c** : Function to write the adress of a pointer.

- **ft_printfd.c** : Function to write a integer by converting it to a character.

- **ft_printfi.c** : Same usage as ft_printfd.c.

- **ft_printfu.c** : Function to write an unsigned integer by converting it to a character.

- **ft_printfxlow.c** : Function to write an unsigned integer by converting it
                     to a string of character from the Hex base lowcase.
- **ft_printfxup.c** : Function to write an unsigned integer by converting it
                     to a string of character from the Hex base upcase.


__|PART 2 FUNCTIONS USED FROM LIBFT|__

 - **ft_itoa.c** : Converts an integer to a Character.

 - **ft_strlen.c** : Return th length of the string.


__|PART 3 FUNCTIONS USED FROM LIBC|__ 

 - **malloc** : Allocate a dynamic memory to a variable.

 - **free** : Remove a variable's dynamic memory.

 - **write** : Write to the output choosen.

 - **va_start** : Points to the first arguments after the one given.

 - **va_arg** : Read and moves through the arguments given by va_start.

 - **va_copy** : Copy the arguments read to a destination.

 - **va_end** : Remove and free the argument used int all previous va_\* said.


__|PART 4 LIBRAIRIE USED|__

 - **ft_printf.h** : A librairy used to contains all prototypes of ft_printf.h and also has a path to include libft.

 - **libft.h** : A library used to contains all prototypes used in libft.


**INSTRUCTIONS**

To compile and use this library, you'll need to have installed the following:

- A 'C' Compiler: cc (Used in this project);

- Build Automation Tool: make;

- Archiver tool: ar (usually included with binutils).


__Getting Started__

1. Clone this Repository to your local machine like "/home/name/directoryname..."

Here's the commande to use :

git clone "URLoftheGIT".

2. Then you can access the file by using this commande:

cd "nameofthelibft" (don't include the "").


__Makefile__

The included Makefile automates the build and prevents unnecessary recompilation from Makefile.

Here's all of its commands used within it:

"make" / "make all".

Used to compile all functions and generates the archive libft.a.

"make clean".

Used to remove all files ended with ".o".

"make fclean".

Used to remove all files ".o" and the archive created "libft.a".

"make re"

Used to activate both "fclean" action and "all" action.


__Usage & Integration in a Project__

If you wish to test this project you may use my own Main file or create your own.

Don't forget to add this in your header of your desired file #include "libft.h".

The Project is compiled with cc and its flags which are -Wall -Werror -Wextra.

The complete formula is :

    cc -Wall -Werror -Wextra main.c libft.a

If you mean to check memory leak, you can add this to the command above :

    cc -g ... libft.a

**RESOURCES**

- Linux Man Pages (man 3): man7org/linux/man-pages.

- BSD Library Functions.

- GNU Make Manual: gnu.org/software/make/manual.

- GNU Binutils: sourceware.org/binutils/docs/binutils/ar.html.

- GCC Warning & Linking Flags: gcc.gnu.org/onlinedocs/gcc/Warning-Options.html.

- printfTester: Tripouille/printfTester.

- AI used to logically understand functions, research documentation 
    and help to implement logical algorithm.

This project can be Tested beforehand by an other library:

 - Tripouille/printfTester

 - qbornet/printfTester

 - Sfabi28/printf_tester

This library is cloned inside the root of the library libft to be tested, then it
will test your code and record all errors found with a "KO" or "MKO" (Memory KO) or others,
else if it couldn't find errors, it will record them with "OK" or "MOK" or others.

1. First, to use it, you may git clone it from its Git
    and place it at the root of you directory printf.

2. Second, once that it is done go inside the directory you created.

3. Last, you may now use:
    make a to test all functions;
    make functionName to test a specified function.

__NORMINETTE THE DEVIL IN A CAT DISGUISE__

This project is under strict restriction.

- Maximum of 25 lines in a single function.

- Maximum of 5 functions in a file.c.

- Maximum of 4 arguments in a single functions.

- Maximum of 5 variables declared within a single function.

- The loop while is the only authorized.

- Variable declaration and assignement aren't allowed on the same line.

If you wish to verify the norm, use the command below:

norminette.
