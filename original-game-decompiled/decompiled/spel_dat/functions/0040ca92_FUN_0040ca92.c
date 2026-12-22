
/* ==== FUN_0040ca92 @ 0040ca92 ==== 
 * signature: int __thiscall FUN_0040ca92(void * this, int param_1)
 * body: 0040ca92-0040ca9f
 */

int __thiscall FUN_0040ca92(void *this,int param_1)

{
  int *piVar1;
  uint3 uVar2;
  uint uVar3;
  int *piVar4;
  
  if (DAT_004a6e5c == param_1) {
    return CONCAT31((int3)((uint)DAT_004a6e5c >> 8),1);
  }
  piVar1 = *(int **)((int)this + 4);
  piVar4 = piVar1;
  for (uVar3 = 0;
      (uVar2 = (uint3)((uint)piVar1 >> 8), piVar1 != (int *)0x0 &&
      (uVar3 < (uint)(*(int *)((int)this + 8) - (int)piVar1 >> 2))); uVar3 = uVar3 + 1) {
    if (*piVar4 == param_1) {
      DAT_004a6e5c = param_1;
      return CONCAT31(uVar2,1);
    }
    piVar4 = piVar4 + 1;
  }
  return (uint)uVar2 << 8;
}


