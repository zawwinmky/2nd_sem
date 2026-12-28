### Introduction to C++

## naming conventions
    1. var ===> camelCase ===> int userAge;
    2. function ==> camelCase ==> fn sayHello();
    3. class ==> PascalCase ==> class TestClass;
    4. namespace ==> snake_case ==> name_space;
    5. constants ==> screaming snake case ==> TEST_CONSTANT;

## 5 ways to initialize a variable
    1. int a;        // 1. Default initialization
    2. int b = 5;    // 2. Copy initialization
    3. int c(5);     // 3. Direct initialization
    4. int d{5};     // 4. Direct-list (brace) initialization
    5. int e{};      // 5. Value initialization
Constants 2 types (Named constants and Literal Constants)
1.Three Named Constants 
    1.1 var constants
        ## Const vars must be initialzed at once
        const var initialization using non-const value is allowd 
        Example: const int SOME_CONST{age}; in that case age is some var 

    1.2 macros
        ## macros are defined using # sign and define keyword
        
        two types of macros
        
        1. object like macro
            eg. #define PI 3.14159

        2. function like macro
            eg. #define MUL(a,b) a*b

    macros are replaced before compilation by the preprocessor
    
    1.3 enumerated constants
    Enums are just list that contains only named constant integers 
    Example: enum TrafficLight {RED, GREEN, BLUE}; ==> in that case RED = 0, GREEN = 1, BLUE = 2, default index value
    another way to create with assignment : enum TrafficLight {RED = 1, GREEN = 2, BLUE = 3};

2. Literal constants 
    just values directly used in the code, 
    eg. 2323, 2593.283, 'A', "Hello" (they are all literal constants)
    1. integer literals
        1.1 decimal ===> int a{10};
        1.2 hexa ====> int a{0x1A};
        1.3 octa ===> int a{023};
        1.4 binary ===> int a{b1010};
        By default all integer literals are signed integer, represents - and +
        suffixes for int:
            1 U or u ===> unsinged integer
            2 L or l ===> long integer
            3 UL or ul or LU or lu ===> unsigned long integer
            4 LL or ll ===> long long integer
            5 ULL or ull ==> usigned long long integer
    2. float or double
        4.5; ===> this is double by default
        4.5f; ===> this is float

        science form ==> double num{5.2e7};

3. Data types:
    1. int
        1.1 short int (size 2 bytes) signed default 
        1.2 int (size 4 bytes) signed default
        1.3 long int (size 4 or 8 bytes) depends on compiler or system
            4 bytes on windows/ 8 bytes on UNIX systems
        1.4 long long int (size 8 bytes) 
        They all can be singed or unsigned int.

    2. char ==> size 1 byte (8 bits) 

    3. float ==> size 4bytes represent float number precision up to 7 decimal digit
    4. double ==> size 8bytes represent float number precision up to 15 decimal digit
    5. bool ==> size 1 bytes ( 8 bits )

4. Operators
    ^ (XOR operator)
    ~ (bitwise NOT operator) it reverses the values of each bit
    
5. References : references are the nicknames of the variable
    i. References must be initialized when created, example==> int& test; (this is not allowed, it will cause an error)
        int x{10};
        int& test{x}; <=== this is the correct reference
    ii. References cannot be changed.
6. Function overloading
    in C++, functions can have same name if they have different types of parameters
    eg
    int add(int a, int b) { return a + b ; }
    double add(double a, double b ) { return a + b ; } 
7. Function
    default value in function parameter can only set in function declaration : not in function implementation
    ie
    int add(int a, int b = 5);
    int main(){
        int result = add(10);
    }
    int add(int a, int b) { return a + b ; }
 8. Function
    default value in function parameter can only set in function declaration : not in function implementation
    ie
    int add(int a, int b = 5);
    int main(){
        int result = add(10);
    }
    int add(int a, int b) { return a + b ; }
 9. Function
    default value in function parameter can only set in function declaration : not in function implementation
    ie
    int add(int a, int b = 5);
    int main(){
        int result = add(10);
    }
    int add(int a, int b) { return a + b ; }
 7. Function
    default value in function parameter can only set in function declaration : not in function implementation
    ie
    int add(int a, int b = 5);
    int main(){
        int result = add(10);
    }
    int add(int a, int b) { return a + b ; }
 7. Function
    default value in function parameter can only set in function declaration : not in function implementation
    ie
    int add(int a, int b = 5);
    int main(){
        int result = add(10);
    }
    int add(int a, int b) { return a + b ; }
 7. Function
    default value in function parameter can only set in function declaration : not in function implementation
    ie
    int add(int a, int b = 5);
    int main(){
        int result = add(10);
    }
    int add(int a, int b) { return a + b ; }

 7. Function
    default value in function parameter can only set in function declaration : not in function implementation
    ie
    int add(int a, int b = 5);
    int main(){
        int result = add(10);
    }
    int add(int a, int b) { return a + b ; }
 
8. Class
    By default, class's members and methods are private.

##Arrays
    if you pass an array into a function, it passes the reference (address) of the array, pass by reference by default
    to prevent data changes with function, can pass array with const array
    eg. function(const int array[]) 
