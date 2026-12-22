
/* ==== FUN_004065ce @ 004065ce ==== 
 * signature: undefined4 __stdcall FUN_004065ce(void)
 * body: 004065ce-00406630
 */

undefined4 FUN_004065ce(void)

{
  uint uVar1;
  uint local_c;
  uint local_8;
  
  uVar1 = FUN_004064e0();
  local_8 = uVar1;
  if (uVar1 == 0xffffffff) {
    local_8 = 10;
  }
  local_c = 0;
  while ((int)local_c < (int)local_8) {
    FUN_00406631(local_c,&DAT_00471d80 + local_c * 0x4d,
                 *(undefined4 *)(&DAT_00471dc1 + local_c * 0x4d));
    uVar1 = local_c + 1;
    local_c = uVar1;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}


