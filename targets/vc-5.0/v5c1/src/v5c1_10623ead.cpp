// 0x10623ead OPEN flags=/O2 size=106
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int unk4; S2 *f8; };
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { unsigned char f0; char unk1; short unk2; int unk4[9]; int f28; };
extern int g_10654c88;
extern int g_1065e468;
int fn_106102a6(S2 *);
int fn_106243c1(S3 *);

void fn_10623ead(S1 *p1)
{
    char v0;
    S2 *v2;

    if (((v0 = *(char *)((char *)p1 - 8)) == 7) || ((v0 == 8) || (v0 == 6))) {
        goto L10623f04;
    }
    do {
        if (p1->f0 != g_1065e468) {
            if (!p1->f0 || (*(char *)((char *)p1 - 7) & 0x40)) {
                return;
            }
            v2 = p1->f8;
            if (g_10654c88 != 0) {
                return;
            }
            fn_106102a6(v2);
            if (!v2->f8 || (v2->f8->f0 != 4)) {
                return;
            }
            if (!v2->f8->f28) {
                fn_106243c1(v2->f8);
            }
        }
        return;
L10623f04:
        ;
    } while (*(char *)((char *)p1 - 7) & 1);
}
