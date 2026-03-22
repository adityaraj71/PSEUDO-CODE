#include <iostream>
using namespace std;

// DECLARE x AS INTEGER
// SET x = 259
// IF (x == 0) THEN
//     PRINT 0
// ELSE IF (x MOD 9 = 0) THEN
//     PRINT "YES"
// ELSE
//     PRINT x MOD 9
// END IF
int main() {
    int x = 259;
    if (x == 0) {
        cout << 0;
    }
    else if (x % 9 == 0) {
        cout << "YES";
    }
    else {
        cout << x % 9;
    }
    return 0;
}

// DECLARE a, b, c AS INTEGER
// SET a = 4, b = 4, c = 4
// IF (a AND (b XOR b) AND c) THEN
//     a = a >> 1
// END IF
// PRINT a + b + c
int main() {
    int a = 4, b = 4, c = 4;
    if (a & (b ^ b) & c) {
        a = a >> 1;
    }
    cout << a + b + c;
    return 0;
}

// DECLARE a, b, c AS INTEGER
// SET a = 2, b = 5, c = 10
// FOR i FROM 3 TO 6 DO
//     a = (a + a) + i
//     a = (a XOR 11) + i
// END FOR
// b = (9 + 7) + a
// PRINT a + b
int main() {
    int a = 2, b = 5, c = 10;
    for (int i = 3; i <= 6; i++) {
        a = (a + a) + i;
        a = (a ^ 11) + i;
    }
    b = (9 + 7) + a;
    cout << a + b;
    return 0;
}

// DECLARE x, y, z AS INTEGER
// SET x = 10, y = 16, z = 3
// IF (x > y) THEN
//     x = 2 + y
// ELSE
//     y = 2 / 2
// END IF
// IF (z > y) THEN
//     z = 2 * y
// ELSE
//     y = 2 / 2
// END IF
// PRINT x + y + z
int main() {
    int x = 10, y = 16, z = 3;
    if (x > y) {
        x = 2 + y;
    } else {
        y = 2 / 2;
    }
    if (z > y) {
        z = 2 * y;
    } else {
        y = 2 / 2;
    }
    cout << x + y + z;
    return 0;
}

// DECLARE x, y, z AS INTEGER
// SET x = 8, y = 6, z = 4
// IF (x > y) THEN
//     x = y
// ELSE
//     y = x
// END IF
// IF (z > y) THEN
//     z = y
// ELSE
//     y = z
// END IF
// PRINT x + y + z
int main() {
    int x = 8, y = 6, z = 4;
    if (x > y) {
        x = y;
    } else {
        y = x;
    }
    if (z > y) {
        z = y;
    } else {
        y = z;
    }
    cout << x + y + z;
    return 0;
}

// DECLARE a, b, c, d, e AS INTEGER
// SET a = 50, b = 3, c = 2, e = 0
// WHILE (c > 0) DO
//     d = a MOD b
//     e = e + d + a
//     c = c - 1
// END WHILE
// PRINT e
int main() {
    int a = 50, b = 3, c = 2, e = 0;
    while (c > 0) {
        int d = a % b;
        e = e + d + a;
        c = c - 1;
    }
    cout << e;
    return 0;
}

// DECLARE x, n AS INTEGER
// SET x = 0, n = 1
// WHILE (n <= 100) DO
//     x = x + n
//     n = n + 1
// END WHILE
// PRINT x
int main() {
    int x = 0, n = 1;
    while (n <= 100) {
        x = x + n;
        n = n + 1;
    }
    cout << x;
    return 0;
}

// DECLARE p, q, r AS INTEGER
// SET p = 6, q = 3, r = 5
// q = 1 + r
// q = 5 + 2
// IF (5 < r OR (p + r) > (r - p)) THEN
//     p = (q AND 7) + p
//     q = 5 + 92
// END IF
// PRINT p + q + r
int main() {
    int p = 6, q = 3, r = 5;
    q = 1 + r;
    q = 5 + 2;
    if ((5 < r) || ((p + r) > (r - p))) {
        p = (q & 7) + p;
        q = 5 + 92;
    }
    cout << p + q + r;
    return 0;
}

// DECLARE value, n AS INTEGER
// SET value = 32, n = 1
// WHILE (value >= n) DO
//     value = value >> 1
// END WHILE
// PRINT value
int main() {
    int value = 32, n = 1;

    while (value >= n) {
        value = value >> 1;
    }
    cout << value;
    return 0;
}

// DECLARE p, q, r AS INTEGER
// SET q = 30, p = 10, r = 20
// IF (r > (r + p)) THEN
//     q = q + 1
// ELSE
//     p = p - 2
//     r = r - 2
// END IF
// IF (r > (p + p)) THEN
//     q = (0 XOR 5)
// ELSE
//     p = p + 2
//     r = p + 2
// END IF
// PRINT p + q + r
int main() {
    int q = 30, p = 10, r = 20;
    if (r > (r + p)) {
        q = q + 1;
    } else {
        p = p - 2;
        r = r - 2;
    }
    if (r > (p + p)) {
        q = (0 ^ 5);
    } else {
        p = p + 2;
        r = p + 2;
    }
    cout << p + q + r;
    return 0;
}

// DECLARE a, b AS INTEGER
// SET a = 2, b = 50
// WHILE (b > 0) DO
//     a = (b MOD 2) + a
//     IF (a MOD 3 = 0) THEN
//         PRINT a
//     ELSE
//         PRINT b - 1
//     END IF
//     b = b / 5
//     a = a + 1
// END WHILE
int main() {
    int a = 2, b = 50;
    while (b > 0) {
        a = (b % 2) + a;
        if (a % 3 == 0) {
            cout << a << " ";
        } else {
            cout << b - 1 << " ";
        }
        b = b / 5;
        a = a + 1;
    }
}

// DECLARE p, q, r, s AS INTEGER
// SET p = 4, q = 2, r = 1
// s = (p AND q) OR (r + 1)
// PRINT s
int main() {
    int p = 4, q = 2, r = 1, s;
    s = (p & q) | (r + 1);
    cout << s;
    return 0;
}

// DECLARE a, b, c AS INTEGER
// SET a = 7, b = 10, c = 9
// FOR c FROM 3 TO 4 DO
//     a = b
//     IF ((b - a + c) < (c + b)) THEN
//         CONTINUE
//     ELSE
//         EXIT LOOP
//     END IF
//     a = (5 + 6) AND c
// END FOR
// PRINT a + b
int main() {
    int a = 7, b = 10, c = 9;
    for (c = 3; c <= 4; c++) {
        a = b;
        if ((b - a + c) < (c + b)) {
            continue;
        } else {
            break;
        }
        a = (5 + 6) & c;
    }
    cout << a + b;
    return 0;
}

//INTEGER p,q,r
//SET p= 4, q= 6, r= 5
//q = (r^p)& q
//IF ((6+p)& (7^r)> (q^r))
// p=q+p
//END IF
//PRINT p+q+r
int main() {
    int p = 4, q = 6, r = 5;
    q = (r ^ p) & q;
    if (((6 + p) & (7 ^ r)) > (q ^ r)) {
        p = q + p;
    }
    cout << p + q + r;
    return 0;
}

// INTEGER funn(INTEGER a, INTEGER b, INTEGER c)
// IF ((a + 9) < (c - b)) THEN
//     c = 4 + b
//     b = (c + c) + b
// ELSE
//     c = (a + 3) ^ a
//     c = (10 ^ 28) + b
// END IF
// RETURN a + b + c
// END FUNCTION
int funn(int a, int b, int c) {
    if ((a + 9) < (c - b)) {
        c = 4 + b;
        b = (c + c) + b;
    } else {
        c = (a + 3) ^ a;
        c = (10 ^ 28) + b;
    }
    return a + b + c;
}
int main() {
    cout << funn(9, 7, 20);
    return 0;
}

// INTEGER funn(INTEGER a, INTEGER b, INTEGER c)
// FOR each i from 4 to 8
//     a = (a + 1) + b
//     a = (c + 3) + b
// END FOR
// b = (5 + 10) + a
// a = (10 + 8) + a
// FOR each c from 2 to 5
//     a = (10 + 2) & a
//     b = (5 + 4) + a
// END FOR
// RETURN a + b
// END FUNCTION
int funn(int a, int b, int c) {
    for (int i = 4; i <= 8; i++) {
        a = (a + 1) + b;
        a = (c + 3) + b;
    }
    b = (5 + 10) + a;
    a = (10 + 8) + a;
    for (int i = 2; i <= 5; i++) {
        a = (10 + 2) & a;
        b = (5 + 4) + a;
    }
    return a + b;
}
int main() {
    cout << funn(6, 9, 2);
    return 0;
}

// FUNCTION sum(a : INTEGER) RETURNS INTEGER
// DECLARE count : INTEGER
// SET count = 0
// FOR i = 1 TO a
//     count = count + i
// END FOR
// RETURN count
// END FUNCTION
// PRINT sum(5)
int sum(int a) {
    int count = 0;
    for (int i = 1; i <= a; i++) {
        count = count + i;
    }
    return count;
}
int main() {
    cout << sum(5);
    return 0;
}

// FUNCTION sum(a : INTEGER) RETURNS REAL
// DECLARE s : REAL
// SET s = 0.0
// FOR i = 1 TO a
//     s = s + (1 / i)
// END FOR
// RETURN s
// END FUNCTION
// PRINT sum(5)
double sums(int a) {
    double s = 0.0;
    for (int i = 1; i <= a; i++) {
        s = s + 1.0 / i;
    }
    return s;
}
int main() {
    cout << sums(5);
    return 0;
}

// INTEGER funn(INTEGER a, INTEGER b, INTEGER c)
// IF (((c ^ b) + 9) < (a & c)) THEN
//     b = a ^ b
//     c = (a + 3) + c
// END IF
// IF (((3 ^ b) + (c ^ c)) > (a & c)) THEN
//     b = (c + 12) ^ a
// END IF
// RETURN a + b + c
// END FUNCTION
int funn(int a, int b, int c) {
    if (((c ^ b) + 9) < (a & c)) {
        b = a ^ b;
        c = (a + 3) + c;
    }
    if (((3 ^ b) + (c ^ c)) > (a & c)) {
        b = (c + 12) ^ a;
    }
    return a + b + c;
}
int main() {
    cout << funn(2, 6, 1);
    return 0;
}

// INTEGER countBits(INTEGER n)
// DECLARE count = 0
// WHILE (n > 0)
//     count = count + (n MOD 2)
//     n = n / 2
// END WHILE
// RETURN count
// END FUNCTION
int countBits(int n) {
    int count = 0;
    while (n > 0) {
        count = count + (n % 2);
        n = n / 2;
    }
    return count;
}
int main() {
    cout << countBits(42);
    return 0;
}

// INTEGER funn(INTEGER a, INTEGER b, INTEGER c)
// b = (a ^ 11) & b
// FOR each c from 3 to 6
//     b = 3 + c
//     IF ((1 & b & c) < (5 - a)) THEN
//         a = (c + 2) + c
//         b = c + c
//         BREAK
//     END IF
// END FOR
// RETURN a + b
// END FUNCTION
int funn(int a, int b, int c) {
    b = (a ^ 11) & b;
    for (int i = 3; i <= 6; i++) {
        b = 3 + i;
        if (((1 & b) & c) < (5 - a)) {
            a = (i + 2) + c;
            b = i + c;
            break;
        }
    }
    return a + b;
}
int main() {
    cout << funn(4, 8, 57);
    return 0;
}

// INTEGER funn(INTEGER a, INTEGER b, INTEGER c)
// FOR each c from 3 to 5
//     a = (c + c) & b
//     IF ((a + c) < (c + 9)) THEN
//         b = (a + 11) + c
//     ELSE
//         c = b + b
//         a = 3 + b
//         CONTINUE
//     END IF
// END FOR
// RETURN a + b
// END FUNCTION
int funn(int a, int b, int c) {
    for (c = 3; c <= 5; c++) {
        a = (c + c) & b;
        if ((a + c) < (c + 9)) {
            b = (a + 11) + c;
        } else {
            c = b + b;
            a = 3 + b;
            continue;
        }
    }
    return a + b;
}
int main() {
    cout << funn(4, 4, 7);
    return 0;
}

// INTEGER funn(INTEGER a, INTEGER b)
// DECLARE c
// c = a + a + b + b
// b = c + c + b + b
// RETURN a + b
// END FUNCTION
int funn(int a, int b) {
    int c;
    c = a + a + b + b;
    b = c + c + b + b;
    return a + b;
}
int main() {
    cout << funn(7, 4);  // example
    return 0;
}

// BEGIN
// SET a = 9, b = 5, c = 4
// c = a ^ c
// c = a + b + c
// a = (c + a) & c
// b = (2 ^ a) & 4
// PRINT a + b + c
// END
int main() {
    int a = 9, b = 5, c = 4;
    c = a ^ c;
    c = a + b + c;
    a = (c + a) & c;
    b = (2 ^ a) & 4;
    cout << a + b + c;
    return 0;
}


