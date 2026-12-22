
/* ==== FUN_00461660 @ 00461660 ==== 
 * signature: undefined __thiscall FUN_00461660(void * this, undefined1 * param_1, int param_2)
 * body: 00461660-00461928
 */

void __thiscall FUN_00461660(void *this,undefined1 *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  size_t unaff_EDI;
  int iVar3;
  int local_8c;
  int local_88 [2];
  undefined1 local_80 [4];
  LPVOID local_7c;
  undefined4 *local_78;
  undefined4 local_74;
  undefined1 local_70 [16];
  undefined1 local_60 [4];
  LPVOID local_5c;
  undefined4 local_58;
  undefined4 local_54;
  CHAR local_50 [52];
  CRect local_1c [16];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049ea8a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00483530((byte *)s__s__d____Enter_InterpreteImageLi_004bf764);
  local_7c = (LPVOID)0x0;
  local_78 = (undefined4 *)0x0;
  local_74 = 0;
  iVar3 = *(int *)((int)this + 0x48);
  local_4 = 0;
  piVar1 = (int *)FUN_004630f0((void *)((int)this + 0x44),local_88,(int)param_1);
  if (*piVar1 == iVar3) {
    FUN_00483530((byte *)s__s__d____Creating_the_images_004bf824);
    iVar3 = 1;
    if (1 < param_2) {
      do {
        FUN_00485810(iVar3,local_50,(char *)0x31,unaff_EDI);
        piVar1 = FUN_00486300(local_50,local_88,&local_8c);
        if (piVar1 == (int *)0x0) {
          FUN_00483530((byte *)s__s__d____Error_creating_surface_f_004bf878);
        }
        else {
          FUN_00483530((byte *)s__s__d____Adding_image_for__s__wi_004bf8e0);
          puVar2 = (undefined4 *)CRect::CRect(local_1c,0,0,local_88[0],local_8c);
          puVar2 = FUN_0045aa00(local_70,piVar1,puVar2);
          FUN_004635c0(local_80,local_78,1,puVar2);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_2);
    }
    FUN_00483530((byte *)s__s__d____Adding_the_image_list_004bf948);
    local_70[0] = *param_1;
    FUN_0040b210(local_70,'\0');
    FUN_0042b7e0(local_70,param_1,0,0xffffffff);
    local_4._0_1_ = 1;
    FUN_0045ffe0(local_60,local_80);
    local_4._0_1_ = 2;
    FUN_00462f90((void *)((int)this + 0x44),local_88,local_70);
    local_4._0_1_ = 3;
    FUN_0040cd70();
    FUN_0048f970(local_5c);
    local_5c = (LPVOID)0x0;
    local_58 = 0;
    local_54 = 0;
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_0040b210(local_70,'\x01');
    FUN_00483530((byte *)s__s__d____Done_adding_the_image_l_004bf99c);
  }
  else {
    FUN_00483530((byte *)s__s__d____Image_list__s_already_a_004bf7c4);
  }
  FUN_00483530((byte *)s__s__d____m_ImageList_contains__d_004bf9f8);
  FUN_00483530((byte *)s__s__d____Leave_InterpreteImageLi_004bfa5c);
  FUN_0048f970(local_7c);
  ExceptionList = local_c;
  return;
}


