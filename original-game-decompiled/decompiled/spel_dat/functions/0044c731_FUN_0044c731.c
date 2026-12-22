
/* ==== FUN_0044c731 @ 0044c731 ==== 
 * signature: undefined __fastcall FUN_0044c731(int param_1)
 * body: 0044c731-0044c73f
 */

void __fastcall FUN_0044c731(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  undefined4 uStack_58;
  undefined4 auStack_54 [18];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0049e068;
  pvStack_c = ExceptionList;
  puVar1 = (undefined4 *)(param_1 + 100);
  ExceptionList = &pvStack_c;
  FUN_00439580(puVar1,0x36);
  FUN_00439580(puVar1,0x37);
  FUN_00439580(puVar1,0x38);
  FUN_00439580(puVar1,0x39);
  FUN_00439580(puVar1,0x3a);
  iVar2 = 0;
  do {
    FUN_0044a500(auStack_54);
    uStack_4 = 0;
    FUN_0044a570(auStack_54,iVar2,unaff_EDI);
    FUN_0044d500(*(void **)(param_1 + 0x60),*(undefined4 **)((int)*(void **)(param_1 + 0x60) + 8),1,
                 auStack_54);
    uStack_4 = 0xffffffff;
    FUN_0044a520(auStack_54);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x1e);
  iVar3 = 0;
  iVar2 = FUN_00439670(puVar1);
  if (0 < iVar2) {
    do {
      uStack_58 = 0;
      FUN_00459740(*(void **)(param_1 + 0x70),*(undefined4 **)((int)*(void **)(param_1 + 0x70) + 8),
                   1,&uStack_58);
      iVar3 = iVar3 + 1;
      iVar2 = FUN_00439670(puVar1);
    } while (iVar3 < iVar2);
  }
  DAT_005005c0 = 0;
  DAT_00500648 = 0;
  DAT_0050064c = 0xffffffff;
  DAT_00500644 = 0;
  puVar1 = &DAT_004a92b4;
  do {
    puVar1[2] = 0xffffffff;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = (undefined4 *)((int)puVar1 + 0x72);
  } while ((int)puVar1 < 0x4a940a);
  ExceptionList = pvStack_c;
  return;
}


