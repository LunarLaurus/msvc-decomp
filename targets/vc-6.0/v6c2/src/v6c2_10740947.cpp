// 0x10740947 OPEN flags=/O2 /Gr /Oa size=249
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// CoffOpenSection in the debug symbols of a later release of this program.
struct BUF { int f0; BUF *f4; };
struct SEC { struct SECT *f0; int unk4; int f8; int fc; short unk10; unsigned short f12a : 1; unsigned short f12b : 1; unsigned short f12c : 1; };
struct SECT { SECT *f0; SEC *f4; int unk8; int fc; BUF *f10; BUF *f14; int f18; int unk1c[5]; short f30; union { short f32; unsigned short f32a : 1; }; };
extern void *(__fastcall *g_107996d4)(int);
extern int g_107ac5cc, g_107ac63c, g_107ac644;
extern unsigned short g_107ac640, g_107ac642;
SEC *fn_10740a40(int, int);
int fn_1074038c(int, int);
void fn_10740a7b(SECT *);
int fn_10740af7(SECT *);

__inline BUF *NewBuf(int size)
{
    BUF *buf;

    buf = (BUF *)g_107996d4(size);
    buf->f0 = 0;
    buf->f4 = buf;
    return buf;
}

int fn_10740947(unsigned short id, unsigned flags)
{
    SEC *sec;
    SECT *cur;
    SECT *sect;

    sec = fn_10740a40(g_107ac644, id);
    if (!sec || sec->f12b)
        return 0;
    if (sec->f12a && (sec->f8 & 0x1000 || g_107ac640))
        return 0;
    if (g_107ac63c == 3 && g_107ac642 >= 1)
        return 0;
    cur = sec->f0;
    if (g_107ac5cc && cur) {
        cur->f32 = 0;
        cur->fc = fn_1074038c(1, flags == 0xc0000080);
        cur->f10 = NewBuf(0x1fc);
        cur->f14 = NewBuf(0x134);
        fn_10740a7b(cur);
        cur->f30 = fn_10740af7(cur);
    } else if (!cur || cur->f32a) {
        sect = (SECT *)g_107996d4(60);
        sect->f32 = 0;
        sect->fc = fn_1074038c(!sec->f12c, flags == 0xc0000080);
        sect->f10 = NewBuf(0x1fc);
        sect->f14 = NewBuf(0x134);
        sect->f4 = sec;
        if (cur) {
            sect->f0 = cur->f0;
            cur->f0 = sect;
            sec->f0 = sect;
            sec->fc += cur->f18;
        } else {
            sect->f0 = sect;
            sec->f0 = sect;
            sec->fc = 0;
        }
        fn_10740a7b(sect);
        sect->f30 = fn_10740af7(sect);
    }
    sec->f12a = 1;
    sec->f12b = 1;
    g_107ac642++;
    return 1;
}
