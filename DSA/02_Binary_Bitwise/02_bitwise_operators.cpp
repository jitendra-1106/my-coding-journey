#include<iostream>
using namespace std;

// 1 Byte = 8 Bits.
// Bitwise operators perform operations directly on the binary bits of integer values.

int main(){
    int a = 5, b = 3;

    // Bitwise AND (&), OR (|) and XOR (^):
    // AND (&): Returns 1 only when both corresponding bits are 1.
    // OR (|): Returns 1 when at least one of the corresponding bits is 1.
    // XOR (^): Returns 1 when corresponding bits are different, otherwise returns 0.

    cout<<(a & b)<<endl;  // Bitwise AND: 0101 & 0011 = 0001 → 1
    cout<<(a | b)<<endl;
    cout<<(a ^ b)<<endl;


    // Bitwise Left Shift (<<):
    // Shifts all bits towards the left by the specified number of positions.
    // For non-negative values, shifting left by n positions is equivalent to multiplying by 2^n,
    // provided the result is representable in the integer type.

    cout<<(10 << 2)<<endl;

    // Bitwise Right Shift (>>):
    // Shifts all bits towards the right by the specified number of positions.
    // For non-negative values, shifting right by n positions is equivalent to integer division by 2^n.

    cout<<(10 >> 2)<<endl;
    

    return 0;
}

/*
Difference Between Bitwise and Logical Operators:
Bitwise operators work on individual bits of integer values by comparing their binary representations.
Logical operators evaluate conditions as true (1) or false (0) and return a boolean result.
Bitwise operators process corresponding bits, whereas logical operators evaluate the overall truth of expressions.
ex.    int a = 5, b = 3;

    cout << (a & b);  // Bitwise AND: 0101 & 0011 = 0001 → 1
    cout << (a && b); // Logical AND: Both values are non-zero (true) → 1
*/


/*
    Signed integers use Two's Complement representation to store negative values in memory.
    MSB (leftmost bit) determines the sign: 0 for non-negative and 1 for negative numbers.

    Example (8-bit representation): MSB               LSB
                                   |                   |
    +5 =                            00000101
    -5 =                            11111011
    (Invert all bits of +5 and add 1 to get -5 using Two's Complement.)
*/
/*
    Positive signed integers are stored in their normal binary representation.
    Negative signed integers are stored using Two's Complement representation.
    To represent a negative number, the compiler inverts its positive binary bits and adds 1.

    While interpreting a signed integer:
    1. If MSB is 0, the number is non-negative and its binary value is interpreted normally.
    2. If MSB is 1, the number is negative. Invert all bits, add 1 to get its magnitude,
       and interpret the result as a negative number.

    Example (8-bit signed integer):
    +5 = 00000101
    -5 = 11111011
*/