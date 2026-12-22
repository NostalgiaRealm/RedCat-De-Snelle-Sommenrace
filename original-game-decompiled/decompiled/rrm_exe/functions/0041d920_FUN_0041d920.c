
/* ==== FUN_0041d920 @ 0041d920 ==== 
 * signature: int __thiscall FUN_0041d920(void * this, int param_1, void * param_2)
 * body: 0041d920-0041db8f
 */

/* WARNING: Type propagation algorithm not settling */

int __thiscall FUN_0041d920(void *this,int param_1,void *param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined1 local_45c [16];
  undefined4 local_44c [15];
  undefined1 local_410 [3];
  char acStack_40d [1025];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459ba1;
  local_c = ExceptionList;
  if ((*(int *)((int)this + 0x1c) < param_1) || (param_1 < 1)) {
    uVar5 = 0xffffffff;
    pcVar3 = (char *)&DAT_00476070;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5 - 1;
    ExceptionList = &local_c;
    uVar4 = FUN_00401de0(param_2,uVar5,'\x01');
    if ((char)uVar4 != '\0') {
      puVar8 = &DAT_00476070;
      puVar10 = *(undefined4 **)((int)param_2 + 4);
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      }
      for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar10 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
      *(uint *)((int)param_2 + 8) = uVar5;
      *(undefined1 *)(*(int *)((int)param_2 + 4) + uVar5) = 0;
    }
    FUN_004262e6((byte *)s__s__d____Invalid_paragraph__d_ra_00466fbc);
    iVar7 = 0;
  }
  else {
    ExceptionList = &local_c;
    FUN_004262e6((byte *)s__s__d____Getting_element_at__d_004670d8);
    FUN_0041eff0((void *)((int)this + 0x14),local_44c,param_1 + -1);
    local_4 = 0;
    FUN_004262e6((byte *)s__s__d____Got_element_at__d_004670bc);
    FUN_0044e295(acStack_40d + 1,0x400,&DAT_00467114);
    FUN_004262e6((byte *)s__s__d____Getting_html_caption_00467094);
    FUN_004461f0(local_44c,acStack_40d + 1,0x3ff);
    FUN_004262e6((byte *)s__s__d____Got_html_caption_004670f8);
    pcVar3 = acStack_40d;
    uVar5 = 0xffffffff;
    do {
      pcVar3 = pcVar3 + 1;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
    } while (*pcVar3 != '\0');
    uVar6 = 0xffffffff;
    pcVar3 = &DAT_0046706c;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar3 = (char *)FUN_0041fbd0((int)(acStack_40d + 1),(int)(acStack_40d + ~uVar5),&DAT_0046706c,
                                  (undefined1 *)(~uVar6 + 0x46706b),FUN_0041d890);
    if ((pcVar3 == acStack_40d + ~uVar5) || (pcVar3 < acStack_40d + 1)) {
      pcVar3 = acStack_40d + 1;
    }
    else {
      pcVar3 = pcVar3 + -0x46706c + (int)(~uVar6 + 0x46706b);
    }
    FUN_00401cf0(local_45c,'\0');
    uVar5 = 0xffffffff;
    pcVar9 = pcVar3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_45c,(undefined4 *)pcVar3,~uVar5 - 1);
    local_4._0_1_ = 1;
    FUN_00402500(param_2,local_45c,0,0xffffffff);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_00401cf0(local_45c,'\x01');
    uVar5 = 0xffffffff;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    iVar7 = ~uVar5 - 1;
    local_4 = 2;
    piVar2 = *(int **)(-(uint)(&stack0x00000000 != (undefined1 *)0x44c) & (uint)local_410);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    local_4 = 0xffffffff;
    FUN_00445770(local_44c);
  }
  ExceptionList = local_c;
  return iVar7;
}


