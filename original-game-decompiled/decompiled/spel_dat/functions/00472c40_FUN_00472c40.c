
/* ==== FUN_00472c40 @ 00472c40 ==== 
 * signature: undefined __thiscall FUN_00472c40(void * this, uint param_1, int param_2)
 * body: 00472c40-00472c78
 */

void __thiscall FUN_00472c40(void *this,uint param_1,int param_2)

{
  int iVar1;
  void *this_00;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 8);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      this_00 = (void *)FUN_00471ff0((void *)((int)this + 4),iVar2);
      if ((*(uint *)((int)this_00 + 8) & param_1) != 0) {
        FUN_004717a0(this_00,param_2);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}


