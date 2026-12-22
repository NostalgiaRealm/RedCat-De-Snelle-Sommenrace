
/* ==== FUN_0041dff0 @ 0041dff0 ==== 
 * signature: undefined1 * __thiscall FUN_0041dff0(void * this, undefined1 * param_1)
 * body: 0041dff0-0041e163
 */

undefined1 * __thiscall FUN_0041dff0(void *this,undefined1 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  CHAR *pCVar8;
  byte *pbVar9;
  char *pcVar10;
  CHAR *pCVar11;
  bool bVar12;
  bool bVar13;
  undefined1 local_6d;
  byte *local_6c;
  int local_68;
  CHAR local_64 [100];
  
  pCVar8 = local_64;
  for (iVar3 = 0x19; iVar3 != 0; iVar3 = iVar3 + -1) {
    pCVar8[0] = '\0';
    pCVar8[1] = '\0';
    pCVar8[2] = '\0';
    pCVar8[3] = '\0';
    pCVar8 = pCVar8 + 4;
  }
  iVar3 = *(int *)(*(int *)this + 0x5e);
  local_68 = *(int *)(*(int *)this + 0x62);
  if (iVar3 != local_68) {
    uVar5 = *(uint *)((int)this + 0xc);
    local_6c = *(byte **)((int)this + 8);
    do {
      pbVar9 = &DAT_0045b3e4;
      if (local_6c != (byte *)0x0) {
        pbVar9 = local_6c;
      }
      uVar6 = *(uint *)(iVar3 + 8);
      uVar4 = uVar6;
      if (uVar5 <= uVar6) {
        uVar4 = uVar5;
      }
      bVar12 = false;
      iVar2 = 0;
      bVar13 = true;
      pbVar7 = *(byte **)(iVar3 + 4);
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        bVar12 = *pbVar7 < *pbVar9;
        bVar13 = *pbVar7 == *pbVar9;
        pbVar7 = pbVar7 + 1;
        pbVar9 = pbVar9 + 1;
      } while (bVar13);
      if (!bVar13) {
        iVar2 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
      }
      if (((iVar2 == 0) && (uVar5 <= uVar6)) && (uVar6 == uVar5)) {
        FUN_00448630(*(void **)(iVar3 + 0x10),local_64,99);
        *param_1 = param_1._0_1_;
        uVar5 = 0xffffffff;
        pcVar10 = local_64;
        goto code_r0x0041e0b8;
      }
      iVar3 = iVar3 + 0x14;
    } while (iVar3 != local_68);
  }
  local_6d = param_1._0_1_;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_6d,&DAT_0045d678);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    if (cVar1 == '\0') break;
code_r0x0041e0b8:
    if (uVar5 == 0) break;
  }
  uVar5 = ~uVar5 - 1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (0xfffffffd < uVar5) {
    FUN_0044d5a1();
  }
  iVar3 = *(int *)(param_1 + 4);
  if (((iVar3 == 0) || (cVar1 = *(char *)(iVar3 + -1), cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar5 == 0) {
      FUN_00401cf0(param_1,'\x01');
      return param_1;
    }
    if ((*(uint *)(param_1 + 0xc) < 0x20) && (uVar5 <= *(uint *)(param_1 + 0xc))) goto LAB_0041e137;
    FUN_00401cf0(param_1,'\x01');
  }
  else if (uVar5 == 0) {
    *(char *)(iVar3 + -1) = cVar1 + -1;
    FUN_00401cf0(param_1,'\0');
    return param_1;
  }
  FUN_00401f00(uVar5);
LAB_0041e137:
  pCVar8 = local_64;
  pCVar11 = *(CHAR **)(param_1 + 4);
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pCVar11 = *(undefined4 *)pCVar8;
    pCVar8 = pCVar8 + 4;
    pCVar11 = pCVar11 + 4;
  }
  for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pCVar11 = *pCVar8;
    pCVar8 = pCVar8 + 1;
    pCVar11 = pCVar11 + 1;
  }
  *(uint *)(param_1 + 8) = uVar5;
  *(undefined1 *)(uVar5 + *(int *)(param_1 + 4)) = 0;
  return param_1;
}


