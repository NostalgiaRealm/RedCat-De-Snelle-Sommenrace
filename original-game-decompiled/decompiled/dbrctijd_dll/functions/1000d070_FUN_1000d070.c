
/* ==== FUN_1000d070 @ 1000d070 ==== 
 * signature: uint __cdecl FUN_1000d070(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 1000d070-1000d0d6
 */

uint __cdecl FUN_1000d070(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  SAFEARRAY *psa;
  HRESULT HVar1;
  uint uVar2;
  ULONG UVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  psa = (SAFEARRAY *)param_1[2];
  UVar3 = psa->rgsabound[0].cElements;
  if ((int)param_3 < (int)UVar3) {
    UVar3 = param_3;
  }
  HVar1 = SafeArrayAccessData(psa,&param_1);
  if (HVar1 != 0) {
    FUN_1000cc40(s__s__d____Could_not_access_data_1002b99c);
    return 0;
  }
  puVar4 = param_1;
  puVar5 = param_2;
  for (uVar2 = UVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  for (uVar2 = UVar3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  SafeArrayUnaccessData(psa);
  return UVar3;
}


