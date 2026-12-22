
/* ==== FUN_00445540 @ 00445540 ==== 
 * signature: undefined __thiscall FUN_00445540(void * this, undefined4 param_1)
 * body: 00445540-00445576
 */

void __thiscall FUN_00445540(void *this,undefined4 param_1)

{
  LPCSTR pCVar1;
  
  if (*(int *)((int)this + 0x6c) != 0) {
    pCVar1 = *(LPCSTR *)((int)this + 0x68);
    if (pCVar1 == (LPCSTR)0x0) {
      pCVar1 = "";
    }
    FUN_00444ea0(this,pCVar1);
    FUN_004454f0();
  }
  FUN_004458b0(this,param_1);
  return;
}


