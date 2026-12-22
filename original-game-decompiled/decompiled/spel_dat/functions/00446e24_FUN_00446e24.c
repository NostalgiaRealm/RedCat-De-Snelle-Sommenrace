
/* ==== FUN_00446e24 @ 00446e24 ==== 
 * signature: int __fastcall FUN_00446e24(int param_1)
 * body: 00446e24-00446e2f
 */

int __fastcall FUN_00446e24(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 < -2) {
    if (iVar1 < 0) {
      FUN_00483730((byte *)s___s__Illegal_Loop__d_at_line__d_004b8fac);
      return 0;
    }
  }
  else if (iVar1 < 0) {
    return -1;
  }
  return iVar1 - *(int *)(param_1 + 0x14);
}


