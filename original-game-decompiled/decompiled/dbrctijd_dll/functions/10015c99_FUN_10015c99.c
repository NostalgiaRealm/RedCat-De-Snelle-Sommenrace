
/* ==== FUN_10015c99 @ 10015c99 ==== 
 * signature: undefined __thiscall FUN_10015c99(void * this, int param_1)
 * body: 10015c99-10015cd5
 */

void __thiscall FUN_10015c99(void *this,int param_1)

{
  HWND pHVar1;
  int iVar2;
  
  if ((this != (void *)0x0) && (*(int *)((int)this + 0x38) == 0)) {
    pHVar1 = GetParent(*(HWND *)((int)this + 0x1c));
    iVar2 = FUN_100154d8((void *)(param_1 + 4),(uint)pHVar1);
    if ((iVar2 != 0) && (*(int **)(iVar2 + 0x34) != (int *)0x0)) {
      (**(code **)(**(int **)(iVar2 + 0x34) + 0x8c))(this);
    }
  }
  return;
}


