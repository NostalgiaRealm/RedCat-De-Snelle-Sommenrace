
/* ==== FUN_0048d680 @ 0048d680 ==== 
 * signature: undefined4 __stdcall FUN_0048d680(int param_1)
 * body: 0048d680-0048d680
 */

undefined4 FUN_0048d680(int param_1)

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


