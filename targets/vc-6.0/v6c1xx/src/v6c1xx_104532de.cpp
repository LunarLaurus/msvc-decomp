// 0x104532de MATCH flags=/O2 size=67
struct Short { short i; };
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { unsigned short f0; short unk2; int unk4; int f8; };
int fn_1043a368(int);

void fn_104532de(int p1)
{
    S1 *v0;
    int v1;
    S2 *v2;
    Short v3;

    v0 = (S1 *)(p1 + 0x14);
    for (v1 = 2; v1 != 0; v0 = (S1 *)((int)v0 + 4), v1--) {
        v3.i = 0;
        v2 = v0->f0;
        while (v2 && (v3.i < v2->f0) ? 1 : 0) {
            fn_1043a368(((int *)v2->f8)[v3.i++]);
        }
    }
}
