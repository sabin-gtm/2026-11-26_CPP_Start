# Bitwise &(AND) Operator

eg :
a =4(0100), b= 8(1000)

a & b = 0(0000) [(0 & 1) = 0, (1 & 0) = 0, (0 & 0) = 0, (0 & 0) = 0]

1 and 1 is 1

# Bitwise |(OR) Operator

eg :
a =4(0100), b= 8(1000)

a | b = 12(1100) [(0 | 1) = 1, (1 | 0) = 1, (0 | 0) = 0, (0 | 0) = 0]

1 if any of one is 1

# Bitwise ^(XOR) Operator

eg :
a =4(0100), b= 8(1000)

a ^ b = 12(1100) [(0 ^ 1) = 1, (1 ^ 0) = 1, (0 ^ 0) = 0, (0 ^ 0) = 0]

1 for same and 0 for different

# BItwise <<(Left Shift) Operator

note : Left shift operator shifts the bits of the number to left side and fill 0 in the right side.

eg :
a = 4(0100)
a << 1 = 8(1000) [(0 << 1) = 0, (1 << 1) = 0, (0 << 1) = 0, (0 << 1) = 0]

a << b = a * 2^b

# Bitwise >>(Right Shift) Operator

note : Right shift operator shifts the bits of the number to right side and fill 0 in
the left side.

eg :
a = 4(0100)
a >> 1 = 2(0010) [(0 >> 1) = 0, (1 >> 1) = 0, (0 >> 1) = 0, (0 >> 1) = 0]

a >> b = a / 2^b

