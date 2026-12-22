
/* ==== FUN_0041de80 @ 0041de80 ==== 
 * signature: undefined __thiscall FUN_0041de80(void * this, undefined4 param_1, undefined4 * param_2)
 * body: 0041de80-0041dfd9
 */

/* WARNING: Removing unreachable block (ram,0x0041dea5) */

void __thiscall FUN_0041de80(void *this,undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  
  *(undefined4 *)this = param_1;
  uVar7 = param_2[2];
  puVar9 = (undefined4 *)((int)this + 4);
  if (puVar9 == param_2) {
    if (*(uint *)((int)this + 0xc) < uVar7) {
      FUN_0044d7cd();
    }
    FUN_00402730(puVar9);
    iVar2 = *(int *)((int)this + 0xc) - uVar7;
    iVar8 = -1;
    if (iVar2 != -1) {
      iVar8 = iVar2;
    }
    if (iVar8 != 0) {
      puVar6 = (undefined4 *)(uVar7 + *(int *)((int)this + 8));
      FUN_0044df60(puVar6,(undefined4 *)((int)puVar6 + iVar8),iVar2 - iVar8);
      uVar7 = *(int *)((int)this + 0xc) - iVar8;
      uVar3 = FUN_00401de0(puVar9,uVar7,'\0');
      if ((char)uVar3 != '\0') {
        FUN_00402700(puVar9,uVar7);
      }
    }
    FUN_00402730(puVar9);
    FUN_0041d3d0((int)this);
    return;
  }
  if (uVar7 != 0) {
    puVar4 = (undefined1 *)param_2[1];
    if (puVar4 == (undefined1 *)0x0) {
      puVar4 = &DAT_0045b3e4;
    }
    if ((byte)puVar4[-1] < 0xfe) {
      iVar8 = *(int *)((int)this + 8);
      if (iVar8 != 0) {
        cVar1 = *(char *)(iVar8 + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_0044d596((char *)(iVar8 + -1));
        }
        else {
          *(char *)(iVar8 + -1) = cVar1 + -1;
        }
      }
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 0xc) = 0;
      *(undefined4 *)((int)this + 0x10) = 0;
      puVar4 = (undefined1 *)param_2[1];
      if (puVar4 == (undefined1 *)0x0) {
        puVar4 = &DAT_0045b3e4;
      }
      *(undefined1 **)((int)this + 8) = puVar4;
      *(undefined4 *)((int)this + 0xc) = param_2[2];
      *(undefined4 *)((int)this + 0x10) = param_2[3];
      puVar4[-1] = puVar4[-1] + '\x01';
      FUN_0041d3d0((int)this);
      return;
    }
  }
  uVar3 = FUN_00401de0(puVar9,uVar7,'\x01');
  if ((char)uVar3 != '\0') {
    puVar9 = (undefined4 *)&DAT_0045b3e4;
    if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
      puVar9 = (undefined4 *)param_2[1];
    }
    puVar6 = *(undefined4 **)((int)this + 8);
    for (uVar5 = uVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar6 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar6 = puVar6 + 1;
    }
    for (uVar5 = uVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    *(uint *)((int)this + 0xc) = uVar7;
    *(undefined1 *)(*(int *)((int)this + 8) + uVar7) = 0;
  }
  FUN_0041d3d0((int)this);
  return;
}


