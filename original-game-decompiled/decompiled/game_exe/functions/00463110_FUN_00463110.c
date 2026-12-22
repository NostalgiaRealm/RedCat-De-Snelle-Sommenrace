
/* ==== FUN_00463110 @ 00463110 ==== 
 * signature: undefined4 __cdecl FUN_00463110(LPCSTR param_1, int param_2)
 * body: 00463110-004631e7
 */

undefined4 __cdecl FUN_00463110(LPCSTR param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  char local_300;
  undefined1 local_2ff [767];
  
  piVar1 = FUN_004689c0(param_1);
  if (piVar1 == (int *)0x0) {
    return 1000;
  }
  FUN_00468860(piVar1,-0x300,2);
  FUN_0046ddd0(&local_300,0x300,1,piVar1);
  if ((*(byte *)(piVar1 + 3) & 0x20) != 0) {
    FUN_004611f0(s__s__d____error_reading_0049ab74);
  }
  iVar2 = 0;
  puVar3 = local_2ff;
  do {
    *(undefined1 *)(DAT_00505d30 + iVar2) = puVar3[-1];
    *(undefined1 *)(DAT_00505d30 + 1 + iVar2) = *puVar3;
    *(undefined1 *)(DAT_00505d30 + 2 + iVar2) = puVar3[1];
    iVar2 = iVar2 + 4;
    puVar3 = puVar3 + 3;
  } while (iVar2 < 0x400);
  if (param_2 != 0) {
    FUN_00462eb0(DAT_00505d30,0,0x100);
  }
  FUN_00468b30(piVar1);
  return 0;
}


