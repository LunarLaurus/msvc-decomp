// 0x1045ea33 MATCH flags=/O2 size=116
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S1 *f0; int f4; };
struct S2 { int unk0[250]; int f3e8; S1 *f3ec; };
extern S2 *g_104d1b60;
extern S1 *g_104d1b64;
int fn_1040e7e1(int, int);

void fn_1045ea33(void)
{
    S2 *v0;
    S1 *v1;

    if ((v0 = g_104d1b60)->f3ec == 0) {
        fn_1040e7e1(3, 0xc1);
        return;
    }
    for (; 1; g_104d1b64 = v1) {
        v0->f3ec = (S1 *)((int)(v1 = v0->f3ec)->f0 & -2);
        if (~(int)v1->f0 & 1) {
            break;
        }
        ((char *)(v1->f4 & 0xfffffff))[(int)v0] = (unsigned int)v1->f4 >> 0x1c;
        v1->f0 = g_104d1b64;
    }
    v0->f3e8 = v1->f4;
    v1->f0 = g_104d1b64;
    g_104d1b64 = v1;
}
