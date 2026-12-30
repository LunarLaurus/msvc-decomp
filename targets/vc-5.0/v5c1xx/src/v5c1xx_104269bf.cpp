// 0x104269bf MATCH flags=/O2 size=88
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; unsigned int f10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int f30; int unk34; short unk38; unsigned char f3a_0 : 6; unsigned char f3a_6 : 1; unsigned char f3a_7 : 1; };
int fn_1040682f(int, int);

void fn_104269bf(S1 *p1)
{
    int v1;
    int v0;

    p1->f20->f3a_7 = 0;
    v1 = 8;
    p1->f20->f3a_6 = 0;
    do {
        *(int *)((char *)((int)p1->f20 + (v1 += 4)) - 4) = v0 = fn_1040682f(0, 5);
    } while (v1 < 16);
    p1->f20->f30 = 0;
    p1->f20->f10 = fn_1040682f(0, 5);
}
