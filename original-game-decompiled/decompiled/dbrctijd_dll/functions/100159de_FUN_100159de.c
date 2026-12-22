
/* ==== FUN_100159de @ 100159de ==== 
 * signature: int __thiscall FUN_100159de(void * this, int param_1)
 * body: 100159de-10015a2c
 */

int __thiscall FUN_100159de(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)this;
  if ((1 < (int)puVar1[-3]) || ((int)puVar1[-1] < param_1)) {
    iVar2 = puVar1[-2];
    if (param_1 < iVar2) {
      param_1 = iVar2;
    }
    FUN_100157eb(this,param_1);
    FUN_1000e5d0(*(undefined4 **)this,puVar1,iVar2 + 1);
    *(int *)(*(int *)this + -8) = iVar2;
    FUN_100158e6(puVar1 + -3);
  }
  return *(int *)this;
}


