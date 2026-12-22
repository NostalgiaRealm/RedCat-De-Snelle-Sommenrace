
/* ==== FUN_004480f9 @ 004480f9 ==== 
 * signature: undefined __fastcall FUN_004480f9(int param_1, undefined4 param_2, int param_3, undefined1 param_4, char * param_5, uint param_6, undefined4 param_7, undefined1 param_8, char * param_9, uint param_10, undefined4 param_11, undefined1 param_12, undefined4 * param_13, uint param_14, undefined4 param_15, undefined1 param_16, char * param_17, uint param_18, undefined4 param_19, void * param_20, void * param_21, undefined4 param_22)
 * body: 004480f9-004480fb
 */

/* WARNING: Instruction at (ram,0x00448158) overlaps instruction at (ram,0x00448157)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
FUN_004480f9(int param_1,undefined4 param_2,int param_3,undefined1 param_4,char *param_5,
            uint param_6,undefined4 param_7,undefined1 param_8,char *param_9,uint param_10,
            undefined4 param_11,undefined1 param_12,undefined4 *param_13,uint param_14,
            undefined4 param_15,undefined1 param_16,char *param_17,uint param_18,undefined4 param_19
            ,void *param_20,void *param_21,undefined4 param_22)

{
  int in_EAX;
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  void *pvVar5;
  byte bVar6;
  char cVar8;
  uint uVar7;
  char cVar9;
  byte unaff_BL;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 *puVar11;
  char *pcVar12;
  float10 in_ST0;
  undefined1 *puVar13;
  char *pcVar10;
  
  pcVar10 = (char *)(unaff_ESI + -0x68ffbb82);
  cVar8 = *pcVar10;
  bVar6 = (byte)param_1;
  *pcVar10 = *pcVar10 + bVar6;
  if (*pcVar10 == '\0' || SCARRY1(cVar8,bVar6) != *pcVar10 < '\0') {
    DAT_00508fd0 = (byte)in_EAX | 1;
    uVar1 = (uint)DAT_00508fd0;
    _DAT_00508fd4 = (float)((float10)640.0 / in_ST0);
  }
  else {
    pcVar10 = (char *)(unaff_ESI + 0x7fd70044 + unaff_EDI * 2);
    *pcVar10 = *pcVar10 + (char)((uint)in_EAX >> 8);
    cVar8 = (char)((uint)param_1 >> 8);
    cVar9 = (char)param_2 + cVar8;
    pcVar10 = (char *)CONCAT31((int3)((uint)param_2 >> 8),cVar9);
    if (cVar9 == '\0' || SCARRY1((char)param_2,cVar8) != cVar9 < '\0') {
      *pcVar10 = *pcVar10 + bVar6;
      pcVar10 = (char *)(in_EAX * 2 + 0x19);
      *pcVar10 = *pcVar10 + -0x80;
      *(char *)(in_EAX + 0x6a909090) = *(char *)(in_EAX + 0x6a909090) + cVar9;
                    /* WARNING: Could not recover jumptable at 0x00448121. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(in_EAX + -0x10))();
      return;
    }
    param_1 = CONCAT31((int3)((uint)param_1 >> 8),bVar6 + unaff_BL);
    uVar1 = (in_EAX + -0x508fd4) - (uint)CARRY1(bVar6,unaff_BL);
  }
  if ((uVar1 & 2) == 0) {
    DAT_00508fd0 = (byte)uVar1 | 2;
    _DAT_00508fcc = 480.0 / (float)DAT_004c4d5c;
  }
  iVar4 = *(int *)(param_1 + 0x81);
  if ((iVar4 != 0) && (iVar4 != 1)) {
    if (iVar4 != 2) {
      FUN_00483730((byte *)s__s__d___Unhandled_case_004b956c);
      ExceptionList = param_21;
      return;
    }
    if (*(int *)(param_1 + 0x19) == *(int *)(param_1 + 0xd)) {
      FUN_0040b210(&param_8,'\0');
      uVar1 = 0xffffffff;
      pcVar10 = s_ANSWER_RIGHT_004b93e4;
      do {
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        cVar8 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar8 != '\0');
      uVar1 = ~uVar1 - 1;
      uVar2 = FUN_0040b320(&param_8,uVar1,'\x01');
      if ((char)uVar2 != '\0') {
        pcVar10 = s_ANSWER_RIGHT_004b93e4;
        pcVar12 = param_9;
        for (uVar7 = uVar1 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar12 = pcVar12 + 4;
        }
        for (uVar7 = uVar1 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar12 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar12 = pcVar12 + 1;
        }
        param_9[uVar1] = '\0';
        param_10 = uVar1;
      }
      param_22 = 0;
      puVar3 = (undefined4 *)FUN_00442610(&DAT_00508f70,3);
      (**(code **)*puVar3)(&param_8);
      param_22 = 0xffffffff;
      FUN_0040b210(&param_8,'\x01');
      FUN_00483530((byte *)s__s__d____Clearing_all_004b9424);
      iVar4 = FUN_00432960();
      FUN_00433590(iVar4);
      FUN_00483530((byte *)s__s__d____Done_clearing_all_004b946c);
      FUN_0040b210(&param_12,'\0');
      uVar1 = 0xffffffff;
      pcVar10 = (char *)&DAT_004b9488;
      do {
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        cVar8 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar8 != '\0');
      uVar1 = ~uVar1 - 1;
      uVar2 = FUN_0040b320(&param_12,uVar1,'\x01');
      if ((char)uVar2 != '\0') {
        puVar3 = &DAT_004b9488;
        puVar11 = param_13;
        for (uVar7 = uVar1 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar11 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar11 = puVar11 + 1;
        }
        for (uVar7 = uVar1 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined1 *)puVar11 = *(undefined1 *)puVar3;
          puVar3 = (undefined4 *)((int)puVar3 + 1);
          puVar11 = (undefined4 *)((int)puVar11 + 1);
        }
        *(undefined1 *)((int)param_13 + uVar1) = 0;
        param_14 = uVar1;
      }
      puVar13 = &param_12;
      param_22 = 1;
      iVar4 = 4;
      pvVar5 = (void *)FUN_00432960();
      FUN_004334f0(pvVar5,iVar4,(uint)puVar13);
      param_22 = 0xffffffff;
      FUN_0040b210(&param_12,'\x01');
      DAT_00500650 = DAT_00500650 + 0x32;
      iVar4 = FUN_00450c50();
      FUN_00451d40(iVar4);
    }
    else {
      FUN_0040b210(&param_4,'\0');
      uVar1 = 0xffffffff;
      pcVar10 = s_ANSWER_WRONG_004b9490;
      do {
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        cVar8 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar8 != '\0');
      uVar1 = ~uVar1 - 1;
      uVar2 = FUN_0040b320(&param_4,uVar1,'\x01');
      if ((char)uVar2 != '\0') {
        pcVar10 = s_ANSWER_WRONG_004b9490;
        pcVar12 = param_5;
        for (uVar7 = uVar1 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar12 = pcVar12 + 4;
        }
        for (uVar7 = uVar1 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar12 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar12 = pcVar12 + 1;
        }
        param_5[uVar1] = '\0';
        param_6 = uVar1;
      }
      param_22 = 2;
      puVar3 = (undefined4 *)FUN_00442610(&DAT_00508f70,3);
      (**(code **)*puVar3)(&param_4);
      param_22 = 0xffffffff;
      if (param_5 != (char *)0x0) {
        cVar8 = param_5[-1];
        if ((cVar8 == '\0') || (cVar8 == -1)) {
          FUN_0048f970(param_5 + -1);
        }
        else {
          param_5[-1] = cVar8 + -1;
        }
      }
      param_5 = (char *)0x0;
      param_6 = 0;
      param_7 = 0;
      FUN_00483530((byte *)s__s__d____Clearing_all_004b94d0);
      iVar4 = FUN_00432960();
      FUN_00433590(iVar4);
      FUN_00483530((byte *)s__s__d____Done_clearing_all_004b9518);
      FUN_0040b210(&param_16,'\0');
      uVar1 = 0xffffffff;
      pcVar10 = s_C_FOUT_004b9534;
      do {
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        cVar8 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar8 != '\0');
      uVar1 = ~uVar1 - 1;
      uVar2 = FUN_0040b320(&param_16,uVar1,'\x01');
      if ((char)uVar2 != '\0') {
        pcVar10 = s_C_FOUT_004b9534;
        pcVar12 = param_17;
        for (uVar7 = uVar1 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar12 = pcVar12 + 4;
        }
        for (uVar7 = uVar1 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar12 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar12 = pcVar12 + 1;
        }
        param_17[uVar1] = '\0';
        param_18 = uVar1;
      }
      puVar13 = &param_16;
      param_22 = 3;
      iVar4 = 4;
      pvVar5 = (void *)FUN_00432960();
      FUN_004334f0(pvVar5,iVar4,(uint)puVar13);
      param_22 = 0xffffffff;
      FUN_0040b210(&param_16,'\x01');
    }
    DAT_00508fdc = 1;
    *(undefined4 *)(param_3 + 0x81) = 0;
  }
  ExceptionList = param_20;
  return;
}


