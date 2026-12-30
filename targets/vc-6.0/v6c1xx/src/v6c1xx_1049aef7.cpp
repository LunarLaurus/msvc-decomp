// 0x1049aef7 MATCH flags=/O2 size=27
typedef struct S1 S1;
struct S1 { unsigned char f0; int fn_1049aef7(void); };
extern int g_104e6344;
int fn_10488e20(int, int);

int S1::fn_1049aef7(void)
{
    int v0;

    this->f0 = 1;
    return (v0 = ((int (__stdcall *)(int))g_104e6344)(0)) < 0 ? fn_10488e20(0x64, v0) : v0;
}
