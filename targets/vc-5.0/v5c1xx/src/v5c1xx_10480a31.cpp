// 0x10480a31 OPEN flags=/O2 size=132
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned int f0; };
struct S2 { int f0; };
extern int g_104bc228;
extern S2 *g_104b9074;
extern int g_104c0988;
extern int g_104c07f0;
unsigned int fn_10491a45(int);
int fn_10491a95(int, int, int);
extern "C" __declspec(dllimport) int __stdcall VirtualAlloc(int, int, int, int);

int fn_10480a31(int p1, int p2, S1 *p3)
{
    unsigned int v1;

    do {
        if ((v1 = p3->f0 - p2) < 5242880) {
            if (VirtualAlloc(v1 + p2 + 5, v1, 0x1000, 4) == 0) {
                fn_10491a45(0x3c);
            }
            p3->f0 = p2 + v1 * 2 + 5;
        } else if (g_104c07f0 == 0) {
            fn_10491a95(0xb, (int)&g_104c0988, 0x500000);
        } else {
            fn_10491a95(0x38, 0x500000, g_104b9074->f0);
        }
    } while (p1 >= (p3->f0 - 5));
    return p1;
}
