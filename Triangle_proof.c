#include <stdio.h>
#include <stdbool.h>

/*
//list of variables
float SideA = 2, SideB = 3, SideC = 4;

//Main function
bool valid_triangle() {
    if SideA {
        =<0
    }
    else if SideB {
        =<0
    }
    else if SideC {
        =<0
    }
    else {
        return true
    }
    #Legnth sum
float Legnth_sum(){
    if sum(SideA, SideB) < SideC
    then false
    if sum(SideB, SideC) < SideA
    then false
    if sum(SideA, SideC) < SideB
    then false

}
}

//return final result
float main() {
    print("%d, valid_triangle")
}
*/
/*
FIRST ATTEMPT
Date: 20 December 2026

My initial approach:
- Used global variables.
- Tried to create a separate length_sum function.
- Struggled with conditional syntax.

Original code goes here.
*/

/*
CORRECTED SOLUTION

Explanation:
- Function parameters receive the three side lengths.
- Boolean conditions check whether the sides are valid.
- Early returns prevent unnecessary checks.
- The function returns true if all conditions pass.
*/

#include <stdio.h>
#include <stdbool.h>

// Function declaration
bool valid_triangle(float x, float y, float z);

// Function definition
bool valid_triangle(float x, float y, float z)
{
    // Check that all sides are positive
    if (x <= 0 || y <= 0 || z <= 0)
    {
        return false;
    }

    // Check the triangle inequality
    if ((x + y <= z) || (x + z <= y) || (y + z <= x))
    {
        return false;
    }

    // If both checks pass, the triangle is valid
    return true;
}
int main(void)
{
    bool result = valid_triangle(2, 3, 4);

    printf("%s\n", result ? "Valid" : "Invalid");

    return 0;
}