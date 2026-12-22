
/* ==== FUN_100161c7 @ 100161c7 ==== 
 * signature: bool __thiscall FUN_100161c7(void * this, uint param_1)
 * body: 100161c7-100161ff
 */

bool __thiscall FUN_100161c7(void *this,uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 != 0) {
    iVar1 = FUN_10016110();
    *(uint *)((int)this + 0x1c) = param_1;
    puVar2 = FUN_1001550b((void *)(iVar1 + 4),param_1);
    *puVar2 = this;
    FUN_10015c99(this,iVar1);
  }
  return param_1 != 0;
}


