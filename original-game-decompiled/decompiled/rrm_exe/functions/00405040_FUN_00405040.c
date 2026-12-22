
/* ==== FUN_00405040 @ 00405040 ==== 
 * signature: undefined __cdecl FUN_00405040(int param_1, undefined4 * param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, undefined1 param_6, undefined4 * param_7, undefined4 param_8, int param_9, undefined4 param_10, undefined4 param_11)
 * body: 00405040-00405289
 */

void __cdecl
FUN_00405040(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 *param_7,undefined4 param_8,int param_9
            ,undefined4 param_10,undefined4 param_11)

{
  char cVar1;
  undefined4 uVar2;
  void *this;
  undefined1 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int unaff_EBP;
  char *pcVar8;
  undefined4 *puVar9;
  void *in_stack_00000440;
  undefined1 *puVar10;
  
  FUN_004262e6((byte *)s_GARAGE__Read_Database_settings_00463ba0);
  FUN_00429520((uint *)"rrm.ini");
  FUN_004296d4("Interface","Garage",&stack0x00000048,0x400);
  uVar6 = 0xffffffff;
  pcVar8 = &stack0x00000048;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar2 = FUN_00401de0(&param_2,uVar6,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = (undefined4 *)&stack0x00000048;
    puVar9 = param_3;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar9 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    FUN_00402700(&param_2,uVar6);
  }
  param_6 = param_1._3_1_;
  FUN_00401cf0(&param_6,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = &stack0x00000048;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar2 = FUN_00401de0(&param_6,uVar6,'\x01');
  if ((char)uVar2 != '\0') {
    puVar5 = (undefined4 *)&stack0x00000048;
    puVar9 = param_7;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar9 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    FUN_00402700(&param_6,uVar6);
  }
  puVar3 = &param_6;
  puVar10 = &stack0x00000038;
  this = (void *)FUN_0041ccc0();
  puVar3 = FUN_0041cd50(this,puVar10,(int)puVar3);
  FUN_00402500(&param_2,puVar3,0,0xffffffff);
  FUN_00401cf0(&stack0x00000038,'\x01');
  FUN_00401cf0(&param_6,'\x01');
  FUN_004262e6((byte *)s_GARAGE__Flip_to_GDI_Surface_00463b84);
  (**(code **)(*DAT_0047788c + 0x28))(DAT_0047788c);
  SetFocus(DAT_0047789c);
  FUN_00426a33();
  FUN_004262e6((byte *)s_Create_Browser_00463b6c);
  piVar4 = FUN_004434d0(DAT_0047789c,0,0,DAT_00468980,DAT_00468984);
  *(int **)(unaff_EBP + 4) = piVar4;
  FUN_004262e6((byte *)s_Install_OnDocumentComplete_event_00463b44);
  *(code **)(*(int *)(unaff_EBP + 4) + 0x4d) = FUN_0040d1b0;
  FUN_004262e6((byte *)s_Load_Garage_url___s_00463b28);
  puVar5 = param_2;
  if (param_2 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)&DAT_0045b3e4;
  }
  (**(code **)(**(int **)(unaff_EBP + 4) + 0x14))(puVar5);
  FUN_0042a9fe();
  if (param_9 != 0) {
    cVar1 = *(char *)(param_9 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(param_9 + -1));
    }
    else {
      *(char *)(param_9 + -1) = cVar1 + -1;
    }
  }
  param_9 = 0;
  param_10 = 0;
  param_11 = 0;
  if (param_1 != 0) {
    cVar1 = *(char *)(param_1 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(param_1 + -1) = cVar1 + -1;
      ExceptionList = in_stack_00000440;
      return;
    }
    FUN_0044d596((LPVOID)(param_1 + -1));
  }
  ExceptionList = in_stack_00000440;
  return;
}


