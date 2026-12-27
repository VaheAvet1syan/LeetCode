int reverse(int x) {
    int y = 0;
    while (x) {
        char z = x % 10;

        if (y > 214748364 || (y == 214748364 && z > 7)) {
            return 0;
        }
        if (y < -214748364 || (y == -214748364 && z < -8)) {
            return 0;
        }

        y = y * 10;
        y = y + z;
        x /= 10;
        }
        return y;
}