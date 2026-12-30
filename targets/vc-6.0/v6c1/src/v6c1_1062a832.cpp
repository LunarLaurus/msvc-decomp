// 0x1062a832 MATCH flags=/O2 size=116
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S1 *f0; int f4; };
struct S2 { int unk0[250]; int f3e8; S1 *f3ec; };
extern S2 *g_1065d9c0;
extern S1 *g_1065d9c4;
int fn_10604d5b(int, int);

void fn_1062a832(void)
{
    S2 *v2;
    S1 *v1;

    if ((v2 = g_1065d9c0)->f3ec == 0) {
        fn_10604d5b(3, 0xc1);
        return;
    }
    for (; 1; g_1065d9c4 = v1) {
        v2->f3ec = (S1 *)((int)(v1 = v2->f3ec)->f0 & -2);
        if (~(int)v1->f0 & 1) {
            break;
        }
        ((char *)(v1->f4 & 0xfffffff))[(int)v2] = (unsigned int)v1->f4 >> 0x1c;
        v1->f0 = g_1065d9c4;
    }
    v2->f3e8 = v1->f4;
    v1->f0 = g_1065d9c4;
    g_1065d9c4 = v1;
}
