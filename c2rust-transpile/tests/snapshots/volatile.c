typedef unsigned int u32;
typedef unsigned char u8;

struct regs { u32 status; u8 fifo[4]; };

#define REG (*(volatile u32 *)0xbfbd9830)

extern volatile u32 reg_global;

u32 load_deref(volatile u32 *p) { return *p; }
u32 load_cast(unsigned long a) { return *(volatile u32 *)a; }
u32 load_local_ptr(unsigned long a) { volatile u32 *r = (volatile u32 *)a; return *r; }
u32 load_index(volatile u32 *p, int i) { return p[i]; }
u8 load_field(volatile struct regs *r, int i) { return r->fifo[i]; }
u32 load_global(void) { return reg_global; }
u32 load_macro(void) { return REG; }

void load_unused(volatile u32 *p, volatile struct regs *r) {
    *p;
    (void)p[1];
    r->status;
    reg_global;
}

u32 store_value(volatile u32 *p) { return *p = 5; }
u32 compound_value(volatile u32 *p) { return *p |= 8; }
u32 pre_increment(volatile u32 *p) { return ++*p; }
u32 post_increment(volatile u32 *p) { return (*p)++; }
