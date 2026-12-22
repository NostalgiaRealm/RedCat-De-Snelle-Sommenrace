
/* ==== FUN_00442a00 @ 00442a00 ==== 
 * signature: undefined __cdecl FUN_00442a00(int param_1)
 * body: 00442a00-00442a72
 */

void __cdecl FUN_00442a00(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 * 0xb0;
  if ((*(int *)(DAT_004de6c8 + 0x18 + iVar1) == -1) || (*(int *)(DAT_004de6c8 + 0x1c + iVar1) == -1)
     ) {
    FUN_004611f0(s__rceng_add_object_in_waypoint_ob_004941d0);
  }
  if (*(int *)(DAT_004de6c8 + 4 + iVar1) == 0) {
    iVar2 = *(int *)(DAT_004de6c8 + 0x28 + iVar1);
  }
  else {
    iVar2 = -1;
  }
  iVar2 = FUN_00444240(param_1,iVar2);
  if (iVar2 != -1) {
    *(int *)(DAT_004de6c8 + 0x20 + iVar1) = iVar2;
    FUN_00444740((void *)(iVar2 * 0x50 + DAT_004e0410),param_1);
  }
  return;
}


