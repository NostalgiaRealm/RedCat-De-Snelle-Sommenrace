
/* ==== FUN_004336e0 @ 004336e0 ==== 
 * signature: bool __thiscall FUN_004336e0(void * this, int param_1)
 * body: 004336e0-00433727
 */

bool __thiscall FUN_004336e0(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 < 0) {
    iVar1 = (*(code *)**(undefined4 **)((int)this + 6))();
    if (iVar1 < param_1) {
      return false;
    }
  }
  puVar2 = (undefined4 *)FUN_00431fa0(*(int *)(*(int *)((int)this + 10) + 4) + param_1 * 0x44);
  iVar1 = (**(code **)*puVar2)();
  return 0 < iVar1;
}


