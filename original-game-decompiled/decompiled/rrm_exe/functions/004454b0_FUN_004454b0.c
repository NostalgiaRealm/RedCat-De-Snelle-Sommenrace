
/* ==== FUN_004454b0 @ 004454b0 ==== 
 * signature: undefined __thiscall FUN_004454b0(void * this, undefined4 param_1)
 * body: 004454b0-004454e6
 */

void __thiscall FUN_004454b0(void *this,undefined4 param_1)

{
  LPCSTR pCVar1;
  
  if (*(int *)((int)this + 0x5c) != 0) {
    pCVar1 = *(LPCSTR *)((int)this + 0x58);
    if (pCVar1 == (LPCSTR)0x0) {
      pCVar1 = "";
    }
    FUN_00444ea0(this,pCVar1);
    FUN_004454f0();
  }
  FUN_004458f0(this,param_1);
  return;
}


