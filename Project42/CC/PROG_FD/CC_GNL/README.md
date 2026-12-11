*This activity has been created as part of the 42 curriculum by etpauper.*

Description

The goal of this project, is to read a given file through a given BUFFER_SIZE, and to be able to.

This project helps understand the usage of files descriptor (fd) and static variables within functions.


**PART 1 - FILES & FUNCTIONS** 

- **get_next_line.c**   : The main file, it includes the main algorithm for this project.
    1. get_next_line    : It includes securities, it call functions to read files, it verify return value, it duplicates strings and keep the static variable up to date.
    2. get_line         : It includes the buffer used in read, it calls functions to concatenate strings, and verify characters.
    3. free_stash       : It is used in get_next_line to free stash if the read value is 0 and stash is empty.
    4. get_strchr       : It receive a string and search within it a '\n', and return its position or NULL.
    5. emergency_free   : It verifies if the string received or the value received is false, if false it free the string and return a value corresponding to the movement.

- get_next_line_utils.c : The utils file, it includes functions to complement the main file's functions.
    1. get_strdup       : It is used to duplicate the string received in arguments, it needs specific characters in order to duplicate the wanted string.
    2. get_strjoin      : It is used to concatenate the two string received in arguments.
    3. get_split        : It is used to removed the string duplicated before.
    4. get_calloc       : It is used to implement a more secure malloc.
    5. get_strlen       : It is used to measure the length of the string received.

**PART 2 - LIBRAIRIE USED**

 - **get_next_line.h**  : A librairy used to contains all prototypes of both files (get_next_line.c & get_next_line_utils.c).

 - **stdlib.h**         : A librairy used for malloc.

 - **unistd.h**         : A librairie used for read.

Instructions

To compile and use this library, you'll need to have installed this :

- A 'C' Compiler: cc (Used in this project);

**Getting Started**

1. Clone this Repository to your local machine like "/home/name/directoryname..."

Here's the commande to use :

git clone "URLoftheGIT".

2. Then you can access the file by using this commande:

cd "nameofthelibft" (don't include the "").

**Usage & Integration in a Project**

If you wish to test this project you may create your own main in order to test it.

Don't forget to add this in your header of your desired file #include "get_next_line.h".

The Project is compiled with cc and its flags which are -Wall -Werror -Wextra.

The complete formula is :

    cc -Wall -Werror -Wextra main.c libft.a

If you mean to check memory leak, you can add this to the command above :

    cc -g ... libft.a

Ressources

- Linux Man Pages (man 3): man7org/linux/man-pages.

- BSD Library Functions.

- GCC Warning & Linking Flags: gcc.gnu.org/onlinedocs/gcc/Warning-Options.html.

- 42-cli : github.com/brunogo/42-cli

- AI used to logically understand functions, research documentation 
    and help to implement logical algorithm.

This project can be Tested beforehand by an other library:

- 42-cli 

This library is installed anywhere you want it to, then it
will test your code and record all errors found or if all your tests passed.

1. First, to use it, you may use this command to install it :
    - curl -fsSL https://raw.githubusercontent.com/brunogo25/42-cli/main/install.sh | bash

2. Last, you may now write :
    - 42

3. If you're not able to give it the path to your project you may place yourself to the directory of it, then write 42.

4. After that go inside Modules :

5. Choose the modules you want to test.

6. Then follow the procedure it gives you.

**NORMINETTE THE DEVIL IN A CAT DISGUISE**

This project is under strict restriction.

- Maximum of 25 lines in a single function.

- Maximum of 5 functions in a file.c.

- Maximum of 4 arguments in a single functions.

- Maximum of 5 variables declared within a single function.

- The loop while is the only authorized.

- Variable declaration and assignement aren't allowed on the same line.

If you wish to verify the norm, use the command below:

norminette.
