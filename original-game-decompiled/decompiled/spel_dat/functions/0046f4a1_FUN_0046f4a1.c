
/* ==== FUN_0046f4a1 @ 0046f4a1 ==== 
 * signature: undefined __thiscall FUN_0046f4a1(void * this, int param_1)
 * body: 0046f4a1-0046f4af
 */

void __thiscall FUN_0046f4a1(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)((int)this + 4);
  iVar2 = 2;
  iVar1 = DAT_00530730;
  do {
    if (((*(int *)(iVar1 + 8 + piVar3[-1] * 0x48) == *(int *)(param_1 * 0x48 + 8 + iVar1)) &&
        (*(int *)(param_1 * 0x48 + 0x2c + iVar1) == 4)) && (*piVar3 != param_1)) {
      FUN_004782d0(param_1);
      *piVar3 = param_1;
      iVar1 = DAT_00530730;
    }
    piVar3 = (int *)((int)piVar3 + 9);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


