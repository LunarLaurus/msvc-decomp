// 0x104879a3 MATCH flags=/O2 size=65
typedef struct S1 S1;
struct S1 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int unkc; unsigned int f10; };
S1 *fn_10487904(int);

unsigned int fn_104879a3(int p1)
{
    int v3;
    S1 *v4;

    v3 = 0;
    for (v4 = fn_10487904(0); v4 != 0; v4 = fn_10487904(++v3)) {
        if ((v4->f0 & -0x41) == 3) {
            return (int)v4 & ((v4->f10 != p1) - 1);
        }
    }
    return 0;
}
