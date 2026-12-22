
/* ==== FUN_00462a00 @ 00462a00 ==== 
 * signature: undefined __fastcall FUN_00462a00(undefined4 * param_1)
 * body: 00462a00-00462b24
 */

void __fastcall FUN_00462a00(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 unaff_EDI;
  char *pcVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  
  do {
    uVar3 = 0xffffffff;
    pcVar7 = &DAT_004c03b4;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar2 = param_1[7];
    uVar4 = ~uVar3 - 1;
    uVar3 = uVar2;
    if (uVar4 <= uVar2) {
      uVar3 = uVar4;
    }
    bVar9 = false;
    iVar5 = 0;
    bVar10 = true;
    pbVar6 = (byte *)param_1[6];
    pbVar8 = &DAT_004c03b4;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      bVar9 = *pbVar6 < *pbVar8;
      bVar10 = *pbVar6 == *pbVar8;
      pbVar6 = pbVar6 + 1;
      pbVar8 = pbVar8 + 1;
    } while (bVar10);
    if (!bVar10) {
      iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
    }
    if (((iVar5 == 0) && (uVar4 <= uVar2)) && (uVar2 == uVar4)) {
      return;
    }
    uVar3 = 0xffffffff;
    pcVar7 = &DAT_004c03b8;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar2 = param_1[7];
    uVar4 = ~uVar3 - 1;
    uVar3 = uVar2;
    if (uVar4 <= uVar2) {
      uVar3 = uVar4;
    }
    bVar9 = false;
    iVar5 = 0;
    bVar10 = true;
    pbVar6 = (byte *)param_1[6];
    pbVar8 = &DAT_004c03b8;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      bVar9 = *pbVar6 < *pbVar8;
      bVar10 = *pbVar6 == *pbVar8;
      pbVar6 = pbVar6 + 1;
      pbVar8 = pbVar8 + 1;
    } while (bVar10);
    if (!bVar10) {
      iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
    }
    if (((iVar5 == 0) && (uVar4 <= uVar2)) && (uVar2 == uVar4)) {
      return;
    }
    if (param_1[7] == 0) {
      if ((code *)param_1[0x25] != (code *)0x0) {
        (*(code *)param_1[0x25])(param_1 + 1,0);
      }
      FUN_004621e0(param_1);
      FUN_00462210(param_1);
      FUN_00462320();
      FUN_00462560(param_1);
      if (param_1[0x19] != 0) {
        return;
      }
    }
    else {
      FUN_004629c0((int)param_1);
      if ((code *)param_1[0x23] != (code *)0x0) {
        (*(code *)param_1[0x23])(param_1 + 1,0);
      }
      FUN_00461fa0(param_1,(undefined1 *)(param_1 + 5),(char)unaff_EDI);
      if ((code *)param_1[0x22] != (code *)0x0) {
        (*(code *)param_1[0x22])(param_1 + 1,0);
      }
      FUN_00462440(param_1);
      FUN_00462560(param_1);
    }
  } while( true );
}


