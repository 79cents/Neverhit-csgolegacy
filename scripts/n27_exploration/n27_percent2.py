S=55578624
for n,v in [("code_evidence",19775488),("unknown",12341248),("data",6340608),("zero",17104896),("fill",4096),("suspect",12288)]:
    print(n,100*v/S)
for n,v in [("strict_code_pages",354486/19775488),("n1_code_pages",2879681/19775488),("strict_broad",354486/32113608),("n1_broad",2879681/32113608)]: print(n,v*100)
