
/* ==== FUN_004132a0 @ 004132a0 ==== 
 * signature: undefined1 * __stdcall FUN_004132a0(void)
 * body: 004132a0-00413586
 */

undefined1 * FUN_004132a0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_ECX;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  void *in_stack_0000200c;
  undefined1 *in_stack_0000201c;
  undefined4 uStack_c;
  code *local_8;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0xffffffff;
  local_8 = FUN_0045910b;
  uStack_c = ExceptionList;
  ExceptionList = &uStack_c;
  FUN_0044dd90();
  uStack00000008 = 0;
  local_8 = (code *)CONCAT31(local_8._1_3_,uStack_c._3_1_);
  local_4 = (undefined4 *)0x0;
  uStack00000004 = 0;
  FUN_00429520((uint *)s_rrm_edu_ini_00465130);
  FUN_0044e295(&stack0x0000180c,0x400,(byte *)s_process_d_00465cd0);
  FUN_004296d4(s_Process_00465cc8,&stack0x0000180c,&stack0x00000c0c,0x400);
  FUN_0044e295(&stack0x0000100c,0x400,(byte *)s_Racer_d_00465cc0);
  FUN_004296d4(&stack0x0000100c,&DAT_00465cb8,&stack0x0000080c,0x400);
  FUN_004296d4(&stack0x0000100c,s_Object1_00465cb0,&stack0x0000000c,0x400);
  FUN_004296d4(&stack0x0000100c,s_Object2_00465ca8,&stack0x0000140c,0x400);
  FUN_004296d4(&stack0x0000100c,s_Object3_00465ca0,&stack0x00001c0c,0x400);
  iVar2 = *(int *)(extraout_ECX + 0x147);
  if ((iVar2 == 1) || ((iVar2 != 2 && (iVar2 != 3)))) {
    FUN_0044e295(&stack0x0000040c,0x400,&stack0x00000c0c);
  }
  else {
    FUN_0044e295(&stack0x0000040c,0x400,&stack0x00000c0c);
  }
  uVar4 = 0xffffffff;
  pcVar7 = &stack0x0000040c;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar3 = FUN_00401de0(&local_8,uVar4,'\x01');
  if ((char)uVar3 != '\0') {
    puVar6 = (undefined4 *)&stack0x0000040c;
    puVar8 = local_4;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    *(undefined1 *)((int)local_4 + uVar4) = 0;
  }
  *in_stack_0000201c = local_8._0_1_;
  *(undefined4 *)(in_stack_0000201c + 4) = 0;
  *(undefined4 *)(in_stack_0000201c + 8) = 0;
  *(undefined4 *)(in_stack_0000201c + 0xc) = 0;
  FUN_00402500(in_stack_0000201c,&local_8,0,0xffffffff);
  if (local_4 != (undefined4 *)0x0) {
    cVar1 = *(char *)((int)local_4 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((undefined1 *)((int)local_4 + -1));
    }
    else {
      *(char *)((int)local_4 + -1) = cVar1 + -1;
    }
  }
  ExceptionList = in_stack_0000200c;
  return in_stack_0000201c;
}


