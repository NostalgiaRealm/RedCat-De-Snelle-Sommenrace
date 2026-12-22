
/* ==== FUN_00460cfd @ 00460cfd ==== 
 * signature: undefined4 __stdcall FUN_00460cfd(void)
 * body: 00460cfd-00460d5c
 */

undefined4 FUN_00460cfd(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_c;
  
  local_c = 1;
  if (DAT_0050d4e0 != 0) {
    iVar1 = FUN_0045d800(0x50d1c0);
    if (iVar1 != 0) {
      local_c = 3;
    }
  }
  puVar2 = (undefined4 *)FUN_004658f0(DAT_0050d4e8,DAT_0050d4f0);
  FUN_004615a7((void *)*puVar2,local_c);
  return 0;
}


