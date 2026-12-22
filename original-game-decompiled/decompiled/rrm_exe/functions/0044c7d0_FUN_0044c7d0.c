
/* ==== FUN_0044c7d0 @ 0044c7d0 ==== 
 * signature: undefined4 __fastcall FUN_0044c7d0(int param_1)
 * body: 0044c7d0-0044c872
 */

uint __fastcall FUN_0044c7d0(int param_1)

{
  char cVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined *puVar6;
  
  puVar2 = *(undefined1 **)(param_1 + 0x1c);
  if (puVar2 == (undefined1 *)0x0) {
    puVar2 = &DAT_0045b3e4;
  }
  cVar1 = (*(code *)**(undefined4 **)(param_1 + 0x38))(puVar2);
  if (cVar1 == '\0') {
    uVar3 = FUN_00449d60(s__s__d____Error_opening__s_00475030);
    return uVar3 & 0xffffff00;
  }
  uVar4 = (**(code **)(*(int *)(param_1 + 0x38) + 0x10))();
  *(undefined4 *)(param_1 + 0x28) = uVar4;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  pbVar5 = *(byte **)(param_1 + 0x1c);
  if (pbVar5 == (byte *)0x0) {
    pbVar5 = &DAT_0045b3e4;
  }
  puVar6 = FUN_0044bc00(pbVar5);
  *(undefined **)(param_1 + 0x30) = puVar6;
  (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(*(int **)(param_1 + 0x10),0x16,puVar6);
  (**(code **)(**(int **)(param_1 + 0x10) + 0x14))
            (*(int **)(param_1 + 0x10),8,*(undefined4 *)(param_1 + 0x28),
             *(undefined4 *)(param_1 + 0x28));
  uVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x14))
                    (*(int **)(param_1 + 0x10),1,0,*(undefined4 *)(param_1 + 0x28));
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}


