S=55578624; B=32113608; C=19787776; U=12341248; D=6340608; Z=17104896
for n,v in [("broad",B),("code_evidence",C),("unknown",U),("data",D),("zero",Z)]: print(n,v,100*v/S)
print("ratios")
for n,v in [("strict_count_n1",321/11781),("strict_count_exp",321/19760),("strict_count_exp_broad",321/19756),("strict_body_broad",354486/B),("strict_body_code_pages",354486/C),("strict_body_image",354486/S),("n1_body_broad",2879681/B),("n1_body_code_pages",2879681/C),("n1_body_image",2879681/S),("spp_body_broad",374136/B)]:
    print(n,v*100)
