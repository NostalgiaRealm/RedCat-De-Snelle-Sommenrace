
/* ==== FUN_00437ab0 @ 00437ab0 ==== 
 * signature: undefined __thiscall FUN_00437ab0(void * this, basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_1, uint param_2, basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_3)
 * body: 00437ab0-00437db4
 */

void __thiscall
FUN_00437ab0(void *this,basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
            uint param_2,basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_3)

{
  void *pvVar1;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *pbVar2;
  int iVar3;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *pbVar4;
  int iVar5;
  uint uVar6;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *pbVar7;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *pbVar8;
  int iVar9;
  
  pbVar7 = *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)((int)this + 8);
  if (param_2 <= (uint)((*(int *)((int)this + 0xc) - (int)pbVar7) / 0x14)) {
    if (param_2 <= (uint)(((int)pbVar7 - (int)param_1) / 0x14)) {
      if (param_2 != 0) {
        pbVar8 = pbVar7;
        for (pbVar4 = pbVar7 + param_2 * -0x14; pbVar4 != pbVar7; pbVar4 = pbVar4 + 0x14) {
          FUN_004381a0(pbVar8,pbVar4);
          pbVar8 = pbVar8 + 0x14;
        }
        pvVar1 = *(void **)((int)this + 8);
        pbVar7 = (basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                 ((int)*(void **)((int)this + 8) + param_2 * -0x14);
        while (param_1 != pbVar7) {
          FUN_0041e260((void *)((int)pvVar1 + -0x14),pbVar7 + -0x14,0,0xffffffff);
          *(undefined4 *)((int)pvVar1 + -4) = *(undefined4 *)(pbVar7 + -4);
          pvVar1 = (void *)((int)pvVar1 + -0x14);
          pbVar7 = pbVar7 + -0x14;
        }
        pbVar7 = param_1 + param_2 * 0x14;
        for (; param_1 != pbVar7; param_1 = param_1 + 0x14) {
          FUN_0041e260(param_1,param_3,0,0xffffffff);
          *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_3 + 0x10);
        }
        *(int *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 0x14;
      }
      return;
    }
    pbVar8 = param_1 + param_2 * 0x14;
    for (pbVar4 = param_1; pbVar4 != pbVar7; pbVar4 = pbVar4 + 0x14) {
      FUN_004381a0(pbVar8,pbVar4);
      pbVar8 = pbVar8 + 0x14;
    }
    pbVar7 = *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)((int)this + 8);
    for (iVar5 = param_2 - ((int)pbVar7 - (int)param_1) / 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {
      FUN_004381a0(pbVar7,param_3);
      pbVar7 = pbVar7 + 0x14;
    }
    pbVar7 = *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)((int)this + 8);
    for (; param_1 != pbVar7; param_1 = param_1 + 0x14) {
      FUN_0041e260(param_1,param_3,0,0xffffffff);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_3 + 0x10);
    }
    *(uint *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 0x14;
    return;
  }
  iVar5 = *(int *)((int)this + 4);
  if ((iVar5 == 0) || (uVar6 = ((int)pbVar7 - iVar5) / 0x14, uVar6 <= param_2)) {
    uVar6 = param_2;
  }
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = ((int)pbVar7 - iVar5) / 0x14;
  }
  iVar5 = iVar5 + uVar6;
  iVar3 = iVar5;
  if (iVar5 < 0) {
    iVar3 = 0;
  }
  pbVar4 = operator_new(iVar3 * 0x14);
  pbVar7 = pbVar4;
  for (pbVar8 = *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)((int)this + 4)
      ; uVar6 = param_2, pbVar2 = pbVar7, pbVar8 != param_1; pbVar8 = pbVar8 + 0x14) {
    FUN_004381a0(pbVar7,pbVar8);
    pbVar7 = pbVar7 + 0x14;
  }
  for (; uVar6 != 0; uVar6 = uVar6 - 1) {
    FUN_004381a0(pbVar2,param_3);
    pbVar2 = pbVar2 + 0x14;
  }
  pbVar7 = pbVar7 + param_2 * 0x14;
  pbVar8 = *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)((int)this + 8);
  for (; param_1 != pbVar8; param_1 = param_1 + 0x14) {
    FUN_004381a0(pbVar7,param_1);
    pbVar7 = pbVar7 + 0x14;
  }
  iVar3 = *(int *)((int)this + 8);
  for (iVar9 = *(int *)((int)this + 4); iVar9 != iVar3; iVar9 = iVar9 + 0x14) {
    FUN_00434300(iVar9);
  }
  FUN_0043eed0(*(LPVOID *)((int)this + 4));
  iVar3 = *(int *)((int)this + 4);
  *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)((int)this + 0xc) =
       pbVar4 + iVar5 * 0x14;
  if (iVar3 != 0) {
    *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)((int)this + 4) = pbVar4;
    *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)((int)this + 8) =
         pbVar4 + (param_2 + (*(int *)((int)this + 8) - iVar3) / 0x14) * 0x14;
    return;
  }
  *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)((int)this + 4) = pbVar4;
  *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)((int)this + 8) =
       pbVar4 + param_2 * 0x14;
  return;
}


