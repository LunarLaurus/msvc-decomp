// 0x1064604e MATCH flags=/O2 size=40
int fn_10646223(int);
extern "C" __declspec(dllimport) int realloc(int, int);

int fn_1064604e(int p1, int p2)
{
    int v0;

    v0 = realloc(p1, p2);
    if (v0 == 0) {
        fn_10646223(0x3c);
    }
    return v0;
}
