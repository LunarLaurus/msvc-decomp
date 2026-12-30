// 0x1048e736 MATCH flags=/O2 size=67
struct S1;
struct S2;
struct S1 { S2 *f0; int f4; int fn_1041d738(void); };
struct S2 { char f0; char f1; short unk2; int f4; int unk8; int unkc; int f10; int f14; };
extern int g_104c6500;
extern int g_104cd88c;

S2 *fn_1048e736(int a, int b)
{
    S2 *v3;
    S1 *v2;

    v2 = (S1 *)((g_104cd88c << 5) + (((int)&g_104c6500)));
    v3 = v2->f0;
    v2->f0 = ((S2 *)((char *)v3 + 24));
    if ((int)((S2 *)((char *)v3 + 24)) > (unsigned int)v2->f4) {
        v2->fn_1041d738();
    }
    v3->f10 = a;
    v3->f1 = 7;
    v3->f0 = 0xbd;
    v3->f14 = b;
    v3->f4 = 0;
    return v3;
}
