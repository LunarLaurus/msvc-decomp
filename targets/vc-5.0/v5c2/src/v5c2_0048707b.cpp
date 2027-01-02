// 0x0048707b MATCH flags=/O2 /Oy /G5 /Gy size=82
#define HP5_FLD_U32(p, off)    (*(unsigned int *)((char *)(p) + (off)))
#define HP5_FLD_PTR(t, p, off) (*(t **)((char *)(p) + (off)))

struct HP5_LINK {
    struct HP5_LINK *next;
    void *val;
};

struct HP5_BLK_INFO {
    HP5_LINK *list00;
    HP5_LINK *list04;
    HP5_LINK *list08;
    unsigned short word0c;
};

struct HP5_IOB {
    unsigned char data[0x20];
};

__declspec(dllimport) HP5_IOB hp5_iob[];
__declspec(dllimport) unsigned int __cdecl hp5_fwrite(const void *ptr, unsigned int sz, unsigned int cnt, void *fp);
__declspec(dllimport) unsigned int __cdecl hp5_fread(void *buf, unsigned int sz, unsigned int cnt, void *fp);
__declspec(dllimport) int __stdcall hp5_load_string_a(void *hinst, unsigned int id, char *buf, int len);
void *__fastcall fn_0041f453(void *sym);

int __fastcall Hp5HasUnmarkedSym4000(void *blk) {
    HP5_LINK *l;
    for (l = HP5_FLD_PTR(HP5_BLK_INFO, blk, 0x5e)->list04; l != 0; l = l->next) {
        char *s = (char *)fn_0041f453(l->val);
        if ((HP5_FLD_U32(s, 0x36) & 0x4000) == 0) {
            HP5_FLD_U32(blk, 0x6a) |= 0x800;
            return 1;
        }
        if ((HP5_FLD_U32(s, 0x6a) & 0x800) != 0) {
            HP5_FLD_U32(blk, 0x6a) |= 0x800;
            return 1;
        }
    }
    return 0;
}
