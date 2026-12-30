// 0x10424d82 OPEN flags=/O2 size=75
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S3 *f0; int f4; S2 *f8; int unkc[10]; unsigned char f34; int fn_10424d82(S2 *); };
struct S2 { unsigned char f0; char unk1; short unk2; int unk4; S3 *f8; };
struct S3 { S3 *f0; };
struct S4 { S5 *f0; };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual int vf2(S2 *); };
extern S4 *g_104ba8f8;

int S1::fn_10424d82(S2 *p1)
{
    if (this->f0 == 0) {
        if (this->f4 == 0) {
            this->f8 = p1;
            this->f0 = p1->f0 != 6 ? p1->f8->f0 : p1->f8;
            return 1;
        }
    }
    g_104ba8f8->f0->vf2(p1);
    this->f34 = 0;
    return 0;
}
