
/* ==== FUN_00401160 @ 00401160 ==== 
 * signature: undefined __stdcall FUN_00401160(void)
 * body: 00401160-004011e6
 */

void FUN_00401160(void)

{
  int iVar1;
  int *piVar2;
  undefined1 local_8 [4];
  int *local_4;
  
  DAT_00437d70 = 0;
  FUN_004014f6((byte *)s__s__d__Getting_videomodes_0042c0f4);
  iVar1 = DirectDrawCreate(0,&local_4,0);
  if (iVar1 != 0) {
    FUN_004017ca((byte *)s_Error_creating_DirectDraw_0042c0d8);
  }
  iVar1 = (**(code **)*local_4)(local_4,&DAT_004286d0,local_8);
  piVar2 = local_4;
  if (iVar1 != 0) {
    FUN_004017ca((byte *)s_Error_getting_DirectDraw4_0042c0bc);
    piVar2 = local_4;
  }
  (**(code **)(*piVar2 + 0x20))(piVar2,0,0,0,FUN_00401120);
  (**(code **)(*piVar2 + 8))(piVar2);
  return;
}


