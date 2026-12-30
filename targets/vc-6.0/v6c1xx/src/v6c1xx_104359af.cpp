// 0x104359af MATCH flags=/O2 size=88
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[9]; S2 *f24; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int f30; int unk34; short unk38; unsigned char f3a_0 : 6; unsigned char f3a_6 : 1; unsigned char f3a_7 : 1; };
int fn_104067c4(int, int);

void fn_104359af(S1 *p1)
{
    int v0;

    p1->f24->f3a_7 = 0;
    p1->f24->f3a_6 = 0;
    for (v0 = 8; 1; v0 += 4) {
        *(int *)((char *)(v0 + 4 + (int)p1->f24) - 4) = fn_104067c4(0, 5);
        if ((v0 + 4) >= 16) {
            break;
        }
    }
    p1->f24->f30 = 0;
    p1->f24->f10 = fn_104067c4(0, 5);
}
