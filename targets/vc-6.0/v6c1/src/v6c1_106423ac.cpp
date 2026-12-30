// 0x106423ac MATCH flags=/O2 size=40
int fn_1064258b(int);
extern "C" __declspec(dllimport) int realloc(int, int);

int fn_106423ac(int p1, int p2)
{
    int v0;

    v0 = realloc(p1, p2);
    if (v0 == 0) {
        fn_1064258b(0x3c);
    }
    return v0;
}
