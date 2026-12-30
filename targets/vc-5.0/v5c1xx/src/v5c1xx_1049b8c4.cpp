// 0x1049b8c4 MATCH flags=/O2 size=98
int fn_10406784(int);
int fn_10421db9(int, int, int);
int fn_1049b926(int, int, int, int);

int fn_1049b8c4(int a, int b, int c, int d, int e)
{
    if ((unsigned int)c < 1024) {
        return 0;
    }
    if (!(c & 0x4000)) {
        if (fn_10421db9(a, b, fn_10406784(d) & 0x80)) {
            return 0;
        }
        fn_1049b926(a, c, d, e);
        return 1;
    } else {
        return 1;
    }
}
