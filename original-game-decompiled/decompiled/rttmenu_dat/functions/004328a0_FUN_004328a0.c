
/* ==== FUN_004328a0 @ 004328a0 ==== 
 * signature: undefined __thiscall FUN_004328a0(void * this, undefined4 param_1)
 * body: 004328a0-004328d6
 */

void __thiscall FUN_004328a0(void *this,undefined4 param_1)

{
  LPCSTR pCVar1;
  
  if (*(int *)((int)this + 0x6c) != 0) {
    pCVar1 = *(LPCSTR *)((int)this + 0x68);
    if (pCVar1 == (LPCSTR)0x0) {
      pCVar1 = "";
    }
    FUN_0043a440(this,pCVar1);
    FUN_00432850();
  }
  FUN_00438d50(this,param_1);
  return;
}


