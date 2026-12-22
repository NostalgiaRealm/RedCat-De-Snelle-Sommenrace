
/* ==== FUN_0048d6e4 @ 0048d6e4 ==== 
 * signature: undefined4 __stdcall FUN_0048d6e4(void)
 * body: 0048d6e4-0048d733
 */

undefined4 FUN_0048d6e4(void)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = in_EAX * 0x1c;
  if (((*(int *)(iVar1 + 0x18 + DAT_00540478) != 0) && (-1 < in_EAX)) && (in_EAX <= DAT_00540474)) {
    return *(undefined4 *)(iVar1 + 0x18 + DAT_00540478);
  }
  FUN_00483730((byte *)s__s__d_____get_control_x__control_004c7d9c);
  return *(undefined4 *)(iVar1 + 0x18 + DAT_00540478);
}


