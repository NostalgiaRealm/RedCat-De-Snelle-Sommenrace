
/* ==== FUN_00445aad @ 00445aad ==== 
 * signature: bool __thiscall FUN_00445aad(void * this, int param_1)
 * body: 00445aad-00445aaf
 */

bool __thiscall FUN_00445aad(void *this,int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00447910(param_1 * 0x70 + *(int *)((int)this + 4));
  return (char)uVar1 != '\0';
}


