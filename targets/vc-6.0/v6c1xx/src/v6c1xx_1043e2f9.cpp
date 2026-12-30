// 0x1043e2f9 MATCH flags=/O2 size=41
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; int f4; int f8; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; int unk14; unsigned int f18; };

char fn_1043e2f9(S1 *p1)
{
    if (p1->f4 < p1->f0->f10) {
        p1->f8 = *(int *)(p1->f4 * 16 + p1->f0->f18);
        p1->f4++;
        return 1;
    }
    return 0;
}
