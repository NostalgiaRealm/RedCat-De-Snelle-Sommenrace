
/* ==== FUN_00447cb0 @ 00447cb0 ==== 
 * signature: undefined __fastcall FUN_00447cb0(int param_1)
 * body: 00447cb0-00447d14
 */

void __fastcall FUN_00447cb0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_00447390(param_1);
  if (*(int *)(param_1 + 0x60) != 0) {
    iVar1 = *(int *)(param_1 + 0x28);
    iVar2 = FUN_004478d0(param_1);
    iVar5 = DAT_005304e8 + *(int *)(param_1 + 0x68) * 0xa9;
    iVar3 = FUN_004478d0(param_1);
    iVar3 = FUN_00446c40(iVar3 * 0x60 + iVar1);
    uVar4 = FUN_00446e80((void *)(iVar2 * 0x60 + iVar1),iVar3);
    *(undefined4 *)(iVar5 + 0x99) = uVar4;
  }
  return;
}


