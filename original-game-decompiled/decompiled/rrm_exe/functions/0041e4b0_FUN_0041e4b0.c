
/* ==== FUN_0041e4b0 @ 0041e4b0 ==== 
 * signature: undefined4 __thiscall FUN_0041e4b0(void * this, uint param_1, void * param_2)
 * body: 0041e4b0-0041e64d
 */

/* WARNING: Removing unreachable block (ram,0x0041e4f5) */

undefined4 __thiscall FUN_0041e4b0(void *this,uint param_1,void *param_2)

{
  void *pvVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  
  if (0 < (int)param_1) {
    if (*(int *)((int)this + 0x34) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 4;
    }
    if (param_1 <= uVar7) {
      pvVar1 = (void *)(*(int *)((int)this + 0x34) + -0x10 + param_1 * 0x10);
      uVar7 = *(uint *)((int)pvVar1 + 8);
      if (param_2 == pvVar1) {
        if (*(uint *)((int)param_2 + 8) < uVar7) {
          FUN_0044d7cd();
        }
        FUN_00402730(param_2);
        iVar3 = *(int *)((int)param_2 + 8) - uVar7;
        iVar9 = -1;
        if (iVar3 != -1) {
          iVar9 = iVar3;
        }
        if (iVar9 != 0) {
          puVar8 = (undefined4 *)(uVar7 + *(int *)((int)param_2 + 4));
          FUN_0044df60(puVar8,(undefined4 *)((int)puVar8 + iVar9),iVar3 - iVar9);
          uVar7 = *(int *)((int)param_2 + 8) - iVar9;
          uVar4 = FUN_00401de0(param_2,uVar7,'\0');
          if ((char)uVar4 != '\0') {
            FUN_00402700(param_2,uVar7);
          }
        }
        uVar4 = FUN_00402730(param_2);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (uVar7 != 0) {
        puVar5 = *(undefined1 **)((int)pvVar1 + 4);
        if (puVar5 == (undefined1 *)0x0) {
          puVar5 = &DAT_0045b3e4;
        }
        if ((byte)puVar5[-1] < 0xfe) {
          iVar9 = *(int *)((int)param_2 + 4);
          if (iVar9 != 0) {
            cVar2 = *(char *)(iVar9 + -1);
            if ((cVar2 == '\0') || (cVar2 == -1)) {
              FUN_0044d596((char *)(iVar9 + -1));
            }
            else {
              *(char *)(iVar9 + -1) = cVar2 + -1;
            }
          }
          *(undefined4 *)((int)param_2 + 4) = 0;
          *(undefined4 *)((int)param_2 + 8) = 0;
          *(undefined4 *)((int)param_2 + 0xc) = 0;
          puVar5 = *(undefined1 **)((int)pvVar1 + 4);
          if (puVar5 == (undefined1 *)0x0) {
            puVar5 = &DAT_0045b3e4;
          }
          *(undefined1 **)((int)param_2 + 4) = puVar5;
          *(undefined4 *)((int)param_2 + 8) = *(undefined4 *)((int)pvVar1 + 8);
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)((int)pvVar1 + 0xc);
          puVar5[-1] = puVar5[-1] + '\x01';
          return CONCAT31((int3)((uint)puVar5 >> 8),1);
        }
      }
      uVar6 = FUN_00401de0(param_2,uVar7,'\x01');
      if ((char)uVar6 != '\0') {
        puVar8 = *(undefined4 **)((int)pvVar1 + 4);
        if (puVar8 == (undefined4 *)0x0) {
          puVar8 = (undefined4 *)&DAT_0045b3e4;
        }
        puVar10 = *(undefined4 **)((int)param_2 + 4);
        for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar10 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
        }
        for (uVar6 = uVar7 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)puVar10 = *(undefined1 *)puVar8;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
          puVar10 = (undefined4 *)((int)puVar10 + 1);
        }
        *(uint *)((int)param_2 + 8) = uVar7;
        *(undefined1 *)(*(int *)((int)param_2 + 4) + uVar7) = 0;
        uVar6 = uVar7;
      }
      return CONCAT31((int3)(uVar6 >> 8),1);
    }
  }
  uVar7 = FUN_004262e6((byte *)s__s__d____Invalid_paragraph__d__v_004672a8);
  return uVar7 & 0xffffff00;
}


