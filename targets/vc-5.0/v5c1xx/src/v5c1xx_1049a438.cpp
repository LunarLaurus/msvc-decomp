// 0x1049a438 MATCH flags=/O2 size=72
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned char f0; };
struct S2 { int fn_10407bea(void); int fn_1040d858(int); int fn_1049a438(S3 *); };
struct S3 { int unk0; short unk4; short f6; int unk8; int unkc; S4 *f10; };
struct S4 { int f0; };
extern int g_104cc5b4;

int S2::fn_1049a438(S3 *p1)
{
    int v1;

    if ((v1 = this->fn_10407bea()) != p1->f10->f0) {
        if (p1->f6) {
            if (((S1 *)((int *)g_104cc5b4)[1 + p1->f6])->f0 != 0x17) {
                goto L1049a46e;
            }
            this->fn_1049a438((S3 *)((int *)g_104cc5b4)[p1->f6 + 1]);
        }
L1049a46e:
        v1 = this->fn_1040d858(p1->f10->f0);
    }
    return v1;
}
