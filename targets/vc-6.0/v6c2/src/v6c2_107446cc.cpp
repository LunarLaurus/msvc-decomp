// 0x107446cc OPEN flags=/O2 /Gr size=125
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct ARC { ARC *next; int unk4[2]; struct BLOCK *fc; };
struct BLOCK { int unk0[3]; ARC *fc; int unk10[7]; int f2c; int f30; int unk34[2]; int f3c; int unk40[10]; struct LOOP *f68; };
struct HEAD { int unk0; BLOCK *f4; };
struct MEMBER { BLOCK *f0; MEMBER *next; };
struct LOOP { int unk0[5]; HEAD *f14; int unk18[2]; MEMBER *f20; };
extern int g_107ae1c0;
extern int g_107ae1c4;
extern int g_107ae1c8;
extern int g_107ae1d4;
void fn_10744749(LOOP *);
void fn_10702a4a(int);
void fn_10702230(int, int);
void fn_10744117(LOOP *);

void fn_107446cc(LOOP *loop)
{
    MEMBER *m;
    ARC *arc;

    fn_10744749(loop);
    g_107ae1c0 = loop->f14->f4->f30;
    g_107ae1d4 = loop->f14->f4->f3c;
    fn_10702a4a(g_107ae1c8);
    for (m = loop->f20; m; m = m->next) {
        for (arc = m->f0->fc; arc; arc = arc->next) {
            if (arc->fc->f68 != loop)
                fn_10702230(g_107ae1c8, arc->fc->f2c);
        }
    }
    fn_10744117(loop);
    fn_10702a4a(g_107ae1c4);
}
