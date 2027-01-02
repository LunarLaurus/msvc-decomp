// 0x10754139 OPEN flags=/O2 /Gr /Ow /Zp1 size=189
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// get_assocseg in the debug symbols of a later release of this program.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[9]; int f24; };
struct S2 { int unk0[9]; int f24; unsigned long unk28; int unk2c; int unk30; short unk34; int f36; };
struct S3 { int unk0[18]; short unk48; S2 *f4a; };
extern S2 *g_107992b0;
extern S2 *g_107992d4;
extern S2 *g_107992e4;
extern S2 *g_1079931c;
extern S3 *g_1079965c;
extern S3 *g_10799650;
extern S3 *g_10799660;
extern S3 *g_1079967c;
extern S3 *g_107996c8;
extern S3 *g_107996cc;
extern S2 *g_107ac1ac;
extern S2 *g_107ac1b0;
extern int g_107ac6e0;
S3 *fn_1073e557(S2 *, S2 *);
S2 *fn_10740e7b(int);
struct Locals0 { S3 *v10; S3 *v6; S3 *v5; };

void fn_10754139(S1 *p1, S2 *p2)
{
    Locals0 v4;
    S2 *v0;

    {
        int v1;
        v0 = fn_10740e7b(p1->f24);
        if ((v1 = p2->f24) == 2) {
            v4.v10 = g_10799660;
            if (!v4.v10 || (v4.v10->f4a != v0)) {
                g_10799660 = fn_1073e557(v0, g_107992d4);
            }
            return;
        }
        if (v1 == 3) {
            if (g_1079967c != 0) {
                if (g_1079967c->f4a == v0) {
                    return;
                }
            }
            g_1079967c = fn_1073e557(v0, g_107992b0);
            return;
        }
        if (v1 == g_107ac6e0) {
            if (g_10799660 && (g_10799660->f4a == v0)) {
                return;
            }
            g_10799660 = fn_1073e557(v0, fn_10740e7b(g_107ac6e0));
            return;
        }
        if (v1 == 4) {
            if (g_10799650 && (g_10799650->f4a == v0)) {
                return;
            }
            g_10799650 = fn_1073e557(v0, g_107992e4);
            return;
        }
        if (v1 == 9) {
            v4.v6 = g_107996cc;
            if (!v4.v6 || (v4.v6->f4a != v0)) {
                g_107996cc = fn_1073e557(v0, g_1079931c);
            }
            return;
        }
        if (p2 == g_107ac1b0) {
            if (g_1079965c) {
                if (g_1079965c->f4a != v0) {
                    g_1079965c = fn_1073e557(v0, g_107ac1b0);
                    return;
                }
                return;
            }
        } else {
            if ((0x70 & p2->f36) == 0x70) {
                v4.v5 = g_107996c8;
                if (!v4.v5 || (v4.v5->f4a != v0)) {
                    g_107996c8 = fn_1073e557(v0, g_107ac1ac);
                }
                return;
            }
            fn_10740e7b(v1);
            return;
        }
    }
    g_1079965c = fn_1073e557(v0, g_107ac1b0);
}
