
/* ==== FUN_00467aa0 @ 00467aa0 ==== 
 * signature: undefined4 __cdecl FUN_00467aa0(LPCSTR param_1, int param_2)
 * body: 00467aa0-00467b77
 */

undefined4 __cdecl FUN_00467aa0(LPCSTR param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  char local_300;
  undefined1 local_2ff [767];
  
  piVar1 = FUN_0046d350(param_1);
  if (piVar1 == (int *)0x0) {
    return 1000;
  }
  FUN_0046d1f0(piVar1,-0x300,2);
  FUN_00472740(&local_300,0x300,1,piVar1);
  if ((*(byte *)(piVar1 + 3) & 0x20) != 0) {
    FUN_00465b80(s__s__d____error_reading_004a222c);
  }
  iVar2 = 0;
  puVar3 = local_2ff;
  do {
    *(undefined1 *)(DAT_0050d6a8 + iVar2) = puVar3[-1];
    *(undefined1 *)(DAT_0050d6a8 + 1 + iVar2) = *puVar3;
    *(undefined1 *)(DAT_0050d6a8 + 2 + iVar2) = puVar3[1];
    iVar2 = iVar2 + 4;
    puVar3 = puVar3 + 3;
  } while (iVar2 < 0x400);
  if (param_2 != 0) {
    FUN_00467840(DAT_0050d6a8,0,0x100);
  }
  FUN_0046d4c0(piVar1);
  return 0;
}


