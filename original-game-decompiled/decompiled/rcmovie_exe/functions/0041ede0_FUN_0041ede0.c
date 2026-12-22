
/* ==== FUN_0041ede0 @ 0041ede0 ==== 
 * signature: uint __fastcall FUN_0041ede0(int param_1)
 * body: 0041ede0-0041ee0c
 */

uint __fastcall FUN_0041ede0(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 local_4;
  
  piVar2 = *(int **)(param_1 + 0xd);
  local_4 = 0;
  uVar1 = (**(code **)(*piVar2 + 0x18))(piVar2,&local_4);
  if (-1 < (int)uVar1) {
    return (uint)(piVar2 == (int *)0x1);
  }
  return uVar1 & 0xffffff00;
}


