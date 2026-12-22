
/* ==== FUN_0040a0da @ 0040a0da ==== 
 * signature: undefined __cdecl FUN_0040a0da(int param_1)
 * body: 0040a0da-0040a19d
 */

void __cdecl FUN_0040a0da(int param_1)

{
  int local_8;
  
  if (param_1 == 0) {
    for (local_8 = 0; local_8 < 0x100; local_8 = local_8 + 1) {
      *(char *)((int)DAT_0043d728 + local_8 * 4) = *(char *)(DAT_0043d4d8 + 0x6c + local_8 * 3) << 2
      ;
      *(char *)((int)DAT_0043d728 + local_8 * 4 + 1) =
           *(char *)(DAT_0043d4d8 + 0x6d + local_8 * 3) << 2;
      *(char *)((int)DAT_0043d728 + local_8 * 4 + 2) =
           *(char *)(DAT_0043d4d8 + 0x6e + local_8 * 3) << 2;
    }
    FUN_0040e8bf(DAT_0043d728,DAT_0043d728,0,0x100);
  }
  else {
    _SmackColorRemap_16(DAT_0043d4d8,DAT_0043d728,0x100,3);
  }
  return;
}


