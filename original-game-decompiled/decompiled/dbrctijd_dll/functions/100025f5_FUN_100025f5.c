
/* ==== FUN_100025f5 @ 100025f5 ==== 
 * signature: undefined __thiscall FUN_100025f5(void * this, int param_1, undefined4 * param_2)
 * body: 100025f5-100025ff
 */

void __thiscall FUN_100025f5(void *this,int param_1,undefined4 *param_2)

{
  IUnknown *This;
  ULONG UVar1;
  undefined4 *puVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0x1000260b;
  This = CdbOleObject::GetInterface(this,0,1);
  if (This != (IUnknown *)0x0) {
    uStack_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_20 = *(undefined4 *)(param_1 + 8);
    uStack_1c = *(undefined4 *)(param_1 + 0xc);
    UVar1 = (*This->lpVtbl[0x18].Release)(This);
    if ((int)UVar1 < 0) {
      if (UVar1 != 0x8007000e) {
        puVar2 = (undefined4 *)CdbException::CdbException((CdbException *)&uStack_20,UVar1);
        uStack_1c = *puVar2;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&uStack_1c,&DAT_1001e9d0);
      }
      FUN_100152b8();
    }
  }
  return;
}


