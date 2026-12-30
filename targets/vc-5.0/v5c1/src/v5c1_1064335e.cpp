// 0x1064335e MATCH flags=/O2 size=74
#include <string.h>
int fn_10623128(void);
int fn_10623215(void);
int fn_106433a8(int, int, int);
int fn_1064362e(int);
extern "C" __declspec(dllimport) int fwrite(int, int, int, int);

int fn_1064335e(int p1, int p2, int p3)
{
    int v0;

    fn_10623128();
    fwrite(v0 = fn_1064362e(fn_106433a8(0, p1, p2)), strlen((const char *)v0), 1, p3);
    return fn_10623215();
}
