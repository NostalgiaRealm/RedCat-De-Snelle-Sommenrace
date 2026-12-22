
/* ==== FUN_00482030 @ 00482030 ==== 
 * signature: undefined4 * __fastcall FUN_00482030(undefined4 * param_1)
 * body: 00482030-00482054
 */

undefined4 * __fastcall FUN_00482030(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x33; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = param_1 + 0x33;
  for (iVar1 = 0x33; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0x66] = 0;
  return param_1;
}


