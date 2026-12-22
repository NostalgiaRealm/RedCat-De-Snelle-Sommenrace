
/* ==== FUN_00472c80 @ 00472c80 ==== 
 * signature: undefined __thiscall FUN_00472c80(void * this, uint param_1)
 * body: 00472c80-00472cb3
 */

void __thiscall FUN_00472c80(void *this,uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)((int)this + 8);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = FUN_00471ff0((void *)((int)this + 4),iVar3);
      if ((*(uint *)(iVar2 + 8) & param_1) != 0) {
        FUN_00471a70(iVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}


