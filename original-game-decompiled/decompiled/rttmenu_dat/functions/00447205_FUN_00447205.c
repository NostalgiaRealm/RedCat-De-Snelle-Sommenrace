
/* ==== FUN_00447205 @ 00447205 ==== 
 * signature: undefined4 __cdecl FUN_00447205(uint * param_1, int param_2)
 * body: 00447205-0044738b
 */

undefined4 __cdecl FUN_00447205(uint *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  uint *lpName;
  undefined1 *puVar5;
  int *piVar6;
  bool bVar7;
  
  if (param_1 == (uint *)0x0) {
    return 0xffffffff;
  }
  puVar1 = FUN_00448008(param_1,0x3d);
  if (puVar1 == (uint *)0x0) {
    return 0xffffffff;
  }
  if (param_1 == puVar1) {
    return 0xffffffff;
  }
  bVar7 = *(char *)((int)puVar1 + 1) == '\0';
  if (DAT_004833b0 == DAT_004833b4) {
    DAT_004833b0 = FUN_004473e4(DAT_004833b0);
  }
  if (DAT_004833b0 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_004833b8 == (undefined4 *)0x0)) {
      if (bVar7) {
        return 0;
      }
      DAT_004833b0 = _malloc(4);
      if (DAT_004833b0 == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_004833b0 = 0;
      if (DAT_004833b8 == (undefined4 *)0x0) {
        DAT_004833b8 = _malloc(4);
        if (DAT_004833b8 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_004833b8 = 0;
      }
    }
    else {
      iVar2 = FUN_00445968();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
  }
  piVar3 = DAT_004833b0;
  iVar2 = FUN_0044738c((uchar *)param_1,(int)puVar1 - (int)param_1);
  if ((iVar2 < 0) || (*piVar3 == 0)) {
    if (bVar7) {
      return 0;
    }
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    piVar3 = FUN_004428e7(piVar3,(uint *)(iVar2 * 4 + 8));
    if (piVar3 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar3[iVar2] = (int)param_1;
    piVar3[iVar2 + 1] = 0;
  }
  else {
    if (!bVar7) {
      piVar3[iVar2] = (int)param_1;
      goto LAB_00447339;
    }
    piVar6 = piVar3 + iVar2;
    FUN_00440b62((LPVOID)piVar3[iVar2]);
    for (; *piVar6 != 0; piVar6 = piVar6 + 1) {
      iVar2 = iVar2 + 1;
      *piVar6 = piVar6[1];
    }
    piVar3 = FUN_004428e7(piVar3,(uint *)(iVar2 << 2));
    if (piVar3 == (int *)0x0) goto LAB_00447339;
  }
  DAT_004833b0 = piVar3;
LAB_00447339:
  if (param_2 != 0) {
    sVar4 = _strlen((char *)param_1);
    lpName = _malloc(sVar4 + 2);
    if (lpName != (uint *)0x0) {
      FUN_0043f300(lpName,param_1);
      puVar5 = (undefined1 *)(((int)lpName - (int)param_1) + (int)puVar1);
      *puVar5 = 0;
      SetEnvironmentVariableA((LPCSTR)lpName,(LPCSTR)(~-(uint)bVar7 & (uint)(puVar5 + 1)));
      FUN_00440b62(lpName);
    }
  }
  return 0;
}


