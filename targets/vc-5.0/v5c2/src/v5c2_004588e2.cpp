// 0x004588e2 OPEN flags=/O2 /Gr /Ow size=128
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; S3 *f8; };
struct S2 { int unk0[13]; unsigned char f34_0 : 4; unsigned char f34_4 : 1; unsigned char f34_5 : 3; };
struct S3 { S4 *f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S5 *f1c; };
struct S5 { S5 *f0; int unk4; char unk8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; int unkc; int unk10; int unk14; S6 *f18; S6 *f1c; };
struct S6 { S6 *f0; unsigned int f4; };
extern int g_0048fb60;
int fn_00458962(S6 *);

void fn_004588e2(S1 *p1, S2 *p2)
{
    S5 *v1;
    S6 *v7;
    S6 *v8;

    if (!g_0048fb60 || !p2->f34_4 || !(v1 = p1->f8->f0->f1c)) {
        return;
    }
    goto L00458932;
L0045890d:
    if ((v8->f4 == 0x120) || (v8->f4 == 0x124)) {
        goto L0047678e;
    }
    while (1) {
        if ((v8 = v8->f0) != 0) {
            goto L0045890d;
        }
L0045892c:
        if (!(v1 = v1->f0)) {
            return;
        }
L00458932:
        if (v1->f9_0) {
            for (v7 = v1->f18; v7 != 0; v7 = v7->f0) {
                if ((v7->f4 == 0x120) || (v7->f4 == 0x124)) {
                    fn_00458962(v7);
                    goto L0045894f;
                }
L0045894f:
                ;
            }
            if (v8 = v1->f1c) {
                goto L0045890d;
            }
            goto L0045892c;
        }
        goto L0045892c;
L0047678e:
        fn_00458962(v8);
    }
}
