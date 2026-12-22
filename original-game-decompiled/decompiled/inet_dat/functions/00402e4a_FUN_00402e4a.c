
/* ==== FUN_00402e4a @ 00402e4a ==== 
 * signature: undefined4 __stdcall FUN_00402e4a(void)
 * body: 00402e4a-00402e6c
 */

undefined4 FUN_00402e4a(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_00402dc0) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}


