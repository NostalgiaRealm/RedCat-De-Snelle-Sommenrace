
/* ==== FUN_0044d450 @ 0044d450 ==== 
 * signature: undefined __fastcall FUN_0044d450(int param_1)
 * body: 0044d450-0044d4f1
 */

/* WARNING: Removing unreachable block (ram,0x0044d463) */

void __fastcall FUN_0044d450(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  puVar3 = *(undefined4 **)(iVar1 + 8);
  puVar2 = *(undefined4 **)(iVar1 + 4);
  for (puVar4 = puVar2; puVar4 != puVar3; puVar4 = puVar4 + 0x12) {
    FUN_0044a520(puVar4);
  }
  *(undefined4 **)(iVar1 + 8) = puVar2;
  return;
}


