
/* ==== FUN_1001550b @ 1001550b ==== 
 * signature: undefined4 * __thiscall FUN_1001550b(void * this, uint param_1)
 * body: 1001550b-1001555a
 */

undefined4 * __thiscall FUN_1001550b(void *this,uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = param_1;
  puVar2 = FUN_100154a6(this,param_1,&param_1);
  if (puVar2 == (undefined4 *)0x0) {
    if (*(int *)((int)this + 4) == 0) {
      FUN_100153a7(this,*(int *)((int)this + 8),1);
    }
    puVar2 = (undefined4 *)FUN_10015440((int)this);
    puVar2[1] = uVar1;
    *puVar2 = *(undefined4 *)(*(int *)((int)this + 4) + param_1 * 4);
    *(undefined4 **)(*(int *)((int)this + 4) + param_1 * 4) = puVar2;
  }
  return puVar2 + 2;
}


