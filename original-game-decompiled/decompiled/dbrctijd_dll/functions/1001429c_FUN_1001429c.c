
/* ==== FUN_1001429c @ 1001429c ==== 
 * signature: undefined * __cdecl FUN_1001429c(int param_1)
 * body: 1001429c-100142e0
 */

undefined * __cdecl FUN_1001429c(int param_1)

{
  int *piVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar2 = &DAT_1002ca08;
  if (DAT_1002ca0c != param_1) {
    puVar3 = puVar2;
    do {
      puVar2 = puVar3 + 0xc;
      if (&DAT_1002ca08 + DAT_1002ca88 * 0xc <= puVar2) break;
      piVar1 = (int *)(puVar3 + 0x10);
      puVar3 = puVar2;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_1002ca08 + DAT_1002ca88 * 0xc <= puVar2) || (*(int *)(puVar2 + 4) != param_1)) {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


