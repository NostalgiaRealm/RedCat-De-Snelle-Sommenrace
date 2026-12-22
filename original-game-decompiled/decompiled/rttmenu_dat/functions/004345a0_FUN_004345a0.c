
/* ==== FUN_004345a0 @ 004345a0 ==== 
 * signature: int __thiscall FUN_004345a0(void * this, basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_1, basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_2)
 * body: 004345a0-00434776
 */

int __thiscall
FUN_004345a0(void *this,basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
            basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_2)

{
  int iVar1;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *pbVar2;
  int iVar3;
  int iVar4;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *pbVar5;
  uint uVar6;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *pbVar7;
  
  iVar1 = *(int *)((int)this + 4);
  pbVar5 = *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)((int)this + 8);
  iVar3 = *(int *)((int)this + 0xc) - (int)pbVar5;
  iVar4 = iVar3 >> 0x1f;
  if (iVar3 / 0x14 + iVar4 == iVar4) {
    if ((iVar1 == 0) || (uVar6 = ((int)pbVar5 - iVar1) / 0x14, uVar6 < 2)) {
      uVar6 = 1;
    }
    if (iVar1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = ((int)pbVar5 - iVar1) / 0x14;
    }
    iVar4 = iVar4 + uVar6;
    iVar3 = iVar4;
    if (iVar4 < 0) {
      iVar3 = 0;
    }
    pbVar2 = operator_new(iVar3 * 0x14);
    pbVar7 = pbVar2;
    for (pbVar5 = *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)
                   ((int)this + 4); pbVar5 != param_1; pbVar5 = pbVar5 + 0x14) {
      FUN_004352b0(pbVar7,pbVar5);
      pbVar7 = pbVar7 + 0x14;
    }
    FUN_004352b0(pbVar7,param_2);
    FUN_00434dc0(param_1,*(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)
                          ((int)this + 8),pbVar7 + 0x14);
    FUN_00434350(*(int *)((int)this + 4),*(int *)((int)this + 8));
    FUN_0043eed0(*(LPVOID *)((int)this + 4));
    *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)((int)this + 0xc) =
         pbVar2 + iVar4 * 0x14;
    iVar4 = FUN_0041c810((int)this);
    *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)((int)this + 4) = pbVar2;
    *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)((int)this + 8) =
         pbVar2 + (iVar4 + 1) * 0x14;
  }
  else {
    iVar4 = (int)pbVar5 - (int)param_1 >> 0x1f;
    if (((int)pbVar5 - (int)param_1) / 0x14 + iVar4 == iVar4) {
      FUN_00434dc0(param_1,pbVar5,param_1 + 0x14);
      FUN_00434e00(*(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)
                    ((int)this + 8),
                   1 - ((int)*(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)
                              ((int)this + 8) - (int)param_1) / 0x14,param_2);
      FUN_00435010(param_1,*(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)
                            ((int)this + 8),param_2);
    }
    else {
      FUN_00434dc0(pbVar5 + -0x14,pbVar5,pbVar5);
      FUN_00438040(param_1,*(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)
                            ((int)this + 8) + -0x14,
                   *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)
                    ((int)this + 8));
      FUN_00435010(param_1,param_1 + 0x14,param_2);
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 0x14;
  }
  return *(int *)((int)this + 4) + (((int)param_1 - iVar1) / 0x14) * 0x14;
}


