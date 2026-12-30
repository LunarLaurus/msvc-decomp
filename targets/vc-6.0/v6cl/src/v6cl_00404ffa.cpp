// 0x00404ffa MATCH flags=/O1 /MD size=468
#include <mbstring.h>
#include <string.h>

struct Name { int unk0; char *unk4; char *text; int unkc; short unk10; short number; };
struct Item { char *unk0; char *unk4; };
struct State { int unk0; int unk4; Item *unk8; int unkc; int many; int unk14[2]; Name *base; char *temp; };

extern "C" char g_00407414[], g_00409a20[], g_004084ec[];
extern "C" int g_0040b6d4;
extern "C" char *g_0040b6bc;
extern "C" char *fn_00405399(char *, const char *);
extern "C" char *fn_004053fe(char *, const char *);
extern "C" char *fn_00405476(char *, const char *);
extern "C" void *fn_00405f91(unsigned int);
extern "C" void fn_00405fae(void *);
extern "C" char *fn_004051ce(char *, const char *);

extern "C" char *fn_00404ffa(char *to, char *format, State *state)
{
    char text[256];
    Item *item;
    int number;
    char *source;
    char *p = to;
    char *s;

    if (!state->base) {
        item = 0;
        number = -1;
        source = g_00407414;
    } else {
        source = state->base->text;
        item = state->unk8;
        number = state->base->number;
    }
    p = to;
    while (*format) {
        switch ((unsigned char)*format++) {
        case '%':
            *p = 0;
            switch ((unsigned char)*format++) {
            case '%':
                *p++ = '%';
                break;
            case 'X':
                p = fn_00405476(p, g_0040b6d4 ? g_00409a20 : g_004084ec);
                break;
            case 'B':
                fn_00405399(text, source);
                p = fn_00405476(p, (char *)_mbsupr((unsigned char *)text));
                break;
            case 'b':
                fn_00405399(text, source);
                p = fn_00405476(p, text);
                break;
            case 'e':
                s = item ? item->unk4 : 0;
                p = fn_00405476(p, s ? s : g_00407414);
                break;
            case 'f':
                p = fn_00405476(p, source);
                break;
            case 'm':
                s = (char *)fn_00405f91(1024);
                fn_00404ffa(s, g_0040b6bc, state);
                fn_004051ce(p, s);
                p += strlen(p);
                fn_00405fae(s);
                break;
            case 't':
                p = fn_00405476(p, state->temp);
                if (state->many && number != -1) {
                    p[-6] = number / 10 + 'a';
                    p[-5] = number % 10 + '0';
                }
                break;
            case 'x':
                fn_004053fe(text, g_0040b6bc);
                p = fn_00405476(p, text);
                break;
            }
            break;
        default:
            *p++ = format[-1];
            break;
        }
    }
    *p = 0;
    return to;
}
