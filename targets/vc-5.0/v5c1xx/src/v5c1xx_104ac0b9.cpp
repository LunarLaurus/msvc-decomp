// 0x104ac0b9 MATCH flags=/O2 size=236
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S2 *f24; S3 *f28; };
struct S2 { int f0; };
struct S3 { int unk0[9]; S4 *f24; };
struct S4 { int f0; };
int fn_1042088a(int, int, int);
int fn_1042088a(int, int, int, int);
int fn_104ac05e(S1 *);
int fn_104ade62(int, int);

void fn_104ac0b9(S1 *p1)
{
    int v0;

    if ((p1->f4 & 0xce00) && !(p1->f4 & 0x4000)) {
        if (p1->f24 == 0) {
            fn_104ac05e(p1);
        }
        if (p1->f4 & 0x200) {
            v0 = fn_104ade62(p1->f24->f0, 0);
            if (p1->f28) {
                fn_1042088a(4, 0x2a0, v0, fn_104ade62(p1->f28->f24->f0, 0));
                return;
            }
            return;
        }
        if (p1->f4 & 0x400) {
            fn_1042088a(4, 0x29e, fn_104ade62(p1->f24->f0, 0));
            return;
        }
        if (p1->f4 & 0x800) {
            fn_1042088a(4, 0x29f, fn_104ade62(p1->f24->f0, 0));
            return;
        }
        if (p1->f4 & 0x8000) {
            fn_1042088a(4, 0x2a2, fn_104ade62(p1->f24->f0, 0));
        }
    }
}
