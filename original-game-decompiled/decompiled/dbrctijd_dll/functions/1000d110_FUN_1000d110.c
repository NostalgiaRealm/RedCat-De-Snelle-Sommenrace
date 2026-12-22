
/* ==== FUN_1000d110 @ 1000d110 ==== 
 * signature: undefined2 * __cdecl FUN_1000d110(undefined2 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1000d110-1000d1c5
 */

undefined2 * __cdecl FUN_1000d110(undefined2 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  SAFEARRAY *psa;
  HRESULT HVar2;
  uint uVar3;
  undefined4 *puVar4;
  SAFEARRAYBOUND local_8;
  
  puVar1 = param_3;
  local_8.lLbound = 0;
  local_8.cElements = (ULONG)param_3;
  psa = SafeArrayCreate(0x11,1,&local_8);
  if (psa == (SAFEARRAY *)0x0) {
    FUN_1000cc40(s__s__d____Error_creating_array_1002ba0c);
    return param_1;
  }
  HVar2 = SafeArrayAccessData(psa,&param_3);
  if (HVar2 != 0) {
    FUN_1000cc40(s__s__d____Error_accessing_array_1002b9ec);
    SafeArrayDestroy(psa);
    return param_1;
  }
  puVar4 = param_3;
  for (uVar3 = (uint)puVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar4 = *param_2;
    param_2 = param_2 + 1;
    puVar4 = puVar4 + 1;
  }
  for (uVar3 = (uint)puVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar4 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  SafeArrayUnaccessData(psa);
  *(SAFEARRAY **)(param_1 + 4) = psa;
  *param_1 = 0x2011;
  return param_1;
}


