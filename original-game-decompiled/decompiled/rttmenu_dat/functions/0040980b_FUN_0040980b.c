
/* ==== FUN_0040980b @ 0040980b ==== 
 * signature: undefined __stdcall FUN_0040980b(void)
 * body: 0040980b-00409852
 */

void FUN_0040980b(void)

{
  uint uVar1;
  undefined4 local_8;
  
  for (local_8 = 0; (int)local_8 < DAT_00471b70; local_8 = local_8 + 1) {
    uVar1 = FUN_004071bc(local_8);
    if ((uVar1 & 0xff) != 0) {
      FUN_00407e94(local_8);
    }
  }
  return;
}


