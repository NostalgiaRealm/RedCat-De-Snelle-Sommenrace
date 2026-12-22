
/* ==== FUN_0043c350 @ 0043c350 ==== 
 * signature: undefined4 * __fastcall FUN_0043c350(undefined4 * param_1)
 * body: 0043c350-0043c3a2
 */

undefined4 * __fastcall FUN_0043c350(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_0043bbb0(param_1);
  *param_1 = &PTR_FUN_0047dc08;
  param_1[0xe] = 6;
  param_1[0x17] = 0x6f1d2b60;
  param_1[0x18] = 0x11cfd5a0;
  param_1[0x19] = 0x4544c7bf;
  param_1[0x1a] = 0x5453;
  puVar2 = &DAT_0043f4d0;
  puVar3 = param_1 + 0x11;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x10] = 6;
  return param_1;
}


