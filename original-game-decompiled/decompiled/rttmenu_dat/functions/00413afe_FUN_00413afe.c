
/* ==== FUN_00413afe @ 00413afe ==== 
 * signature: int __cdecl FUN_00413afe(int param_1, int param_2)
 * body: 00413afe-00413b6c
 */

int __cdecl FUN_00413afe(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_c;
  
  iVar3 = param_2;
  for (local_c = param_2; local_c != 0; local_c = local_c + -1) {
    uVar2 = FUN_0043f4a8();
    iVar4 = (int)uVar2 % param_2;
    uVar2 = FUN_0043f4a8();
    iVar5 = (int)uVar2 % param_2;
    iVar3 = (int)uVar2 / param_2;
    if (iVar4 != iVar5) {
      uVar1 = *(undefined4 *)(param_1 + iVar4 * 4);
      *(undefined4 *)(param_1 + iVar4 * 4) = *(undefined4 *)(param_1 + iVar5 * 4);
      *(undefined4 *)(param_1 + iVar5 * 4) = uVar1;
      iVar3 = iVar5;
    }
  }
  return iVar3;
}


