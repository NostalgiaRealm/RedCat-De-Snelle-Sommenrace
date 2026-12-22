
/* ==== FUN_00460d5d @ 00460d5d ==== 
 * signature: undefined4 __cdecl FUN_00460d5d(uint param_1)
 * body: 00460d5d-00460db5
 */

undefined4 __cdecl FUN_00460d5d(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_c;
  
  local_c = 0;
  if (DAT_0050d4e0 != 0) {
    iVar1 = FUN_0045d800(0x50d1c0);
    if (iVar1 != 0) {
      local_c = param_1 | 2;
    }
  }
  puVar2 = (undefined4 *)FUN_004658f0(DAT_0050d4e8,DAT_0050d4f0);
  FUN_004615a7((void *)*puVar2,local_c);
  return 0;
}


