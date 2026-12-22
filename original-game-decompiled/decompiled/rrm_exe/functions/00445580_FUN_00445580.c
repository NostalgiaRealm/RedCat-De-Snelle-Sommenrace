
/* ==== FUN_00445580 @ 00445580 ==== 
 * signature: undefined __thiscall FUN_00445580(void * this, undefined4 param_1)
 * body: 00445580-004455b6
 */

void __thiscall FUN_00445580(void *this,undefined4 param_1)

{
  LPCSTR pCVar1;
  
  if (*(int *)((int)this + 0x4c) != 0) {
    pCVar1 = *(LPCSTR *)((int)this + 0x48);
    if (pCVar1 == (LPCSTR)0x0) {
      pCVar1 = "";
    }
    FUN_00444ea0(this,pCVar1);
    FUN_004454f0();
  }
  FUN_004458d0(this,param_1);
  return;
}


