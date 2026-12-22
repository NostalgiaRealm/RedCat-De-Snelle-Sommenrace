
/* ==== FUN_0040d851 @ 0040d851 ==== 
 * signature: undefined __cdecl FUN_0040d851(undefined4 param_1)
 * body: 0040d851-0040d88e
 */

void __cdecl FUN_0040d851(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0040d7ea();
  if (iVar1 == -1) {
    FUN_004017ca((byte *)s__s__d_____set_help_key__No_free_k_00432448);
  }
  else {
    *(undefined4 *)(&DAT_004322c0 + iVar1 * 4) = param_1;
  }
  return;
}


