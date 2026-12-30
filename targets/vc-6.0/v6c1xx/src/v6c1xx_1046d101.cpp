// 0x1046d101 OPEN flags=/O2 size=104
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; S2 *f14; int unk18; int unk1c; unsigned char f20_0 : 3; unsigned char f20_3 : 5; };
struct S2 { unsigned char f0; char unk1; short unk2; S2 *f4; };
extern int g_104c060c;
int fn_10452a19(short);
int fn_10488c71(int);

int fn_1046d101(S1 *p1)
{
    S2 *v2;

    if (p1->f0_0 == 4) {
        v2 = p1->f14;
        while ((bool)((*(unsigned short *)&v2->f0 >> 7) & 1)) {
            v2 = v2->f4;
        }
        return fn_10452a19(*(short *)v2);
    }
    return p1->f0_0 != 5 ? (p1->f0_0 != 0xa) || (p1->f20_0 != 7) ? fn_10488c71(0x14e) : g_104c060c : fn_10488c71(0x14f);
}
