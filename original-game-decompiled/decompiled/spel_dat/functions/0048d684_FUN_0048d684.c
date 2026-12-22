
/* ==== FUN_0048d684 @ 0048d684 ==== 
 * signature: undefined4 __stdcall FUN_0048d684(void)
 * body: 0048d684-0048d6d3
 */

undefined4 FUN_0048d684(void)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = in_EAX * 0x1c;
  if (((*(int *)(iVar1 + 0x18 + DAT_00540478) != 0) && (-1 < in_EAX)) && (in_EAX <= DAT_00540474)) {
    return *(undefined4 *)(iVar1 + 8 + DAT_00540478);
  }
  FUN_00483730((byte *)s__s__d_____get_control_type__cont_004c7d60);
  return *(undefined4 *)(iVar1 + 8 + DAT_00540478);
}


