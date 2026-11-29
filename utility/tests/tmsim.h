#ifndef TMSIM_H
#define TMSIM_H
#include <stdint.h>
#include <stdio.h>

typedef struct {
    int     fd;
    int     noise;            /* inject ASB-like bytes before replies */
    int     in_setting;
    int     resets;
    int     ignored_writes;   /* fn3/fn5 outside user setting mode    */
    long    other_bytes;
    long    custom[256];
    uint8_t msw[9];
    uint8_t status[5];
    long    usb[10];          /* GS ( E fn 15/16 conditions            */
    int     logo_kc[2], logo_align[2], logo_lines;   /* FS ( E fn 62/63 */
    int     logo_ext[5];      /* codes 0x30, 0x40-0x43                 */
    int     logo_writes;
} tm_sim;

int tm_sim_start(tm_sim *s, int fd);
#endif
