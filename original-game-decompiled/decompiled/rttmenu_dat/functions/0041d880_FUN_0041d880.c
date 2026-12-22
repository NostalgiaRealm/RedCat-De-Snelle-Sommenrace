
/* ==== FUN_0041d880 @ 0041d880 ==== 
 * signature: undefined __fastcall FUN_0041d880(int param_1)
 * body: 0041d880-0041d945
 */

void __fastcall FUN_0041d880(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined1 local_24 [16];
  undefined4 local_14 [4];
  
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 4;
  FUN_0041da40(puVar2);
  bVar1 = FUN_0041d680(param_1);
  if (bVar1) {
    puVar2 = FUN_0041d990(local_14);
    *(undefined4 *)(param_1 + 4) = *puVar2;
    *(undefined4 *)(param_1 + 8) = puVar2[1];
    *(undefined4 *)(param_1 + 0xc) = puVar2[2];
    *(undefined4 *)(param_1 + 0x10) = puVar2[3];
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x10);
    FUN_0041da10(param_1);
  }
  else {
    puVar2 = FUN_0041db90(local_24,**(int **)(param_1 + 0x10),*(int **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 4) = *puVar2;
    *(undefined4 *)(param_1 + 8) = puVar2[1];
    *(undefined4 *)(param_1 + 0xc) = puVar2[2];
    *(undefined4 *)(param_1 + 0x10) = puVar2[3];
  }
  return;
}


