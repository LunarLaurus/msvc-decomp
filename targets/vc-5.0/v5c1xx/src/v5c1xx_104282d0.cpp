// 0x104282d0 MATCH flags=/O2 size=79
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; };
int fn_1042831f(int, int, int);
void fn_1042aed2(void);
void fn_1044bf27(void);

void fn_104282d0(S1 *p1)
{
    int v1;
    int v0;

    v1 = 8;
    do {
        *(int *)((char *)((int)p1->f20 + (v1 += 4)) - 4) = v0 = fn_1042831f(*(int *)((int)p1->f20 + v1), 0, (int)fn_1042aed2);
    } while (v1 < 0x10);
    p1->f20->f10 = fn_1042831f(p1->f20->f10, 0, (int)fn_1044bf27);
}
