
/* ==== FUN_0041eeb0 @ 0041eeb0 ==== 
 * signature: undefined __thiscall FUN_0041eeb0(void * this, undefined8 * param_1)
 * body: 0041eeb0-0041eef2
 */

void __thiscall FUN_0041eeb0(void *this,undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  if ((*(char *)((int)this + 4) != '\0') &&
     (piVar1 = *(int **)((int)this + 0xd), piVar1 != (int *)0x0)) {
    iVar2 = *piVar1;
    uVar3 = FUN_0041ef20(param_1);
    iVar2 = (**(code **)(iVar2 + 0x28))(piVar1,uVar3);
    if (iVar2 < 0) {
      FUN_004014f6((byte *)s__s__d____Failed_seeking__00437054);
    }
  }
  return;
}


