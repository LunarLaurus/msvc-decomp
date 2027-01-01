// 0x0048a157 MATCH flags=/O2 /Oy /G5 /Oa /Gy size=250
#define A4_FLD_PTR(T, p, off) (*(T **)((unsigned char *)(p) + (off)))
#define A4_FLD_U32(p, off) (*(unsigned int *)((unsigned char *)(p) + (off)))
#define A4_FLD_U8(p, off) (*(unsigned char *)((unsigned char *)(p) + (off)))
extern "C" char g_0049de90[];

struct A4_SYM {
    unsigned char raw[0x40];
};

struct A4_SEG {
    unsigned char raw[0x54];
};

struct A4_DITEM {
    int kind;
    unsigned char raw[0x18];
};

struct A4_EDS_REC {
    unsigned char p00[0x04];
    A4_DITEM *head04;
    unsigned char p08[0x04];
    unsigned int dup0c;
    unsigned int sym10;
};

extern int g_0049dde8;
extern char g_0049dde4[];
extern "C" __declspec(dllimport) int __cdecl printf(const char *, ...);
A4_SYM *__fastcall fn_0041f453(unsigned int id);
A4_SYM *__fastcall fn_004869b8(A4_SYM *s);
void __fastcall fn_00489924(A4_SYM *s, unsigned int dup_sz, A4_SEG *seg);
int __fastcall fn_00489f9b(A4_DITEM *it);
int __fastcall fn_00489398(A4_SYM *s, int flag);

void __fastcall A4_EmitDataSymBlock(A4_EDS_REC *rec)
{
    A4_SYM *s = fn_0041f453(rec->sym10);
    A4_SEG *seg;
    A4_DITEM *it;

    if ((A4_FLD_U8(s, 0x04) == 4 || A4_FLD_U8(s, 0x04) == 1) &&
        (A4_FLD_U32(s, 0x36) & 0x1000)) {
        s = fn_004869b8(s);
    }
    seg = (A4_SEG *)fn_0041f453(A4_FLD_U32(s, 0x24));
    fn_00489924(s, rec->dup0c, seg);
    for (it = rec->head04; it != 0; it = A4_FLD_PTR(A4_DITEM, it, 0x04)) {
        if (it->kind == 0) {
            int cur = (int)A4_FLD_U32(seg, 0x3a);
            int delta = (int)A4_FLD_U32(it, 0x0c) + (int)A4_FLD_U32(s, 0x0c) - cur;
            if (delta != 0) {
                printf(g_0049de90, delta);
                g_0049dde8 = 0;
                printf(g_0049dde4);
                A4_FLD_U32(seg, 0x3a) += (unsigned int)delta;
            }
        } else {
            int sz = fn_00489f9b(it);
            if (it == rec->head04) {
                const char *nm = A4_FLD_PTR(const char, s, 0x18);
                if (nm != 0 && *nm == '?') {
                    fn_00489398(s, 1);
                }
            }
            g_0049dde8 = 0;
            printf(g_0049dde4);
            A4_FLD_U32(seg, 0x3a) += (unsigned int)sz;
        }
    }
}
