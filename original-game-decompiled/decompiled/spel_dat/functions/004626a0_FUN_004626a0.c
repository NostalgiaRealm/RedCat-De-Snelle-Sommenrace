
/* ==== FUN_004626a0 @ 004626a0 ==== 
 * signature: undefined __fastcall FUN_004626a0(int param_1)
 * body: 004626a0-00462716
 */

void __fastcall FUN_004626a0(int param_1)

{
  LPVOID pvVar1;
  
  FUN_00483530((byte *)s__s__d____Enter_CRequesterMan__Ex_004c02cc);
  FUN_004547f0();
  FUN_004629c0(param_1);
  pvVar1 = DAT_005094c8;
  if (DAT_005094c8 != (LPVOID)0x0) {
    FUN_0045f230((int)DAT_005094c8);
    FUN_0048f970(pvVar1);
    DAT_005094c8 = (LPVOID)0x0;
  }
  FUN_00483530((byte *)s__s__d____Deinitializing_CRequest_004c0328);
  FUN_00483530((byte *)s__s__d____Done_CRequesterMan__Exi_004c038c);
  return;
}


