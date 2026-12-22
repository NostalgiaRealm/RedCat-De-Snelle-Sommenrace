
/* ==== FUN_0048d679 @ 0048d679 ==== 
 * signature: undefined4 __stdcall FUN_0048d679(int param_1)
 * body: 0048d679-0048d67f
 */

undefined4 FUN_0048d679(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0x1c;
  if (((*(int *)(iVar1 + 0x18 + DAT_00540478) != 0) && (-1 < param_1)) && (param_1 <= DAT_00540474))
  {
    return *(undefined4 *)(iVar1 + 8 + DAT_00540478);
  }
  FUN_00483730((byte *)s__s__d_____get_control_type__cont_004c7d60);
  return *(undefined4 *)(iVar1 + 8 + DAT_00540478);
}


