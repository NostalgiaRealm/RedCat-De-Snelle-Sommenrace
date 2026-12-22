
/* ==== FUN_0045b020 @ 0045b020 ==== 
 * signature: undefined4 * __fastcall FUN_0045b020(undefined4 * param_1)
 * body: 0045b020-0045b051
 */

undefined4 * __fastcall FUN_0045b020(undefined4 *param_1)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  
  *param_1 = 0;
  uVar1 = FUN_004646c0();
  if ((char)uVar1 != '\0') {
    iVar3 = 0x400;
    pvVar2 = operator_new(0x400);
    *param_1 = pvVar2;
    FUN_00485b00(pvVar2,0,0x100,iVar3);
  }
  return param_1;
}


