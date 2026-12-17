# ICT 1202 — Session 4: Mama Sarah's Rolex Receipt

## 1. Pseudocode
```text
START
  SET CONST ROLEX_PRICE = 2000
  SET CONST EGG_PRICE = 500
  SET CONST PACKING = 200

  SET rolex = 0, eggs = 0, takeaway = 0
  DECLARE rolex_cost, egg_cost, packing, total

  PRINT "Number of rolex: "
  READ rolex
  PRINT "Extra eggs: "
  READ eggs
  PRINT "Takeaway (1 = yes, 0 = no): "
  READ takeaway

  SET rolex_cost = rolex * ROLEX_PRICE
  SET egg_cost = eggs * EGG_PRICE
  SET packing = takeaway * PACKING
  SET total = rolex_cost + egg_cost + packing

  PRINT "MAMA SARAH'S ROLEX"
  PRINT "------------------"
  PRINT "Rolex x ", rolex, ": ", rolex_cost
  PRINT "Eggs x ", eggs, ": ", egg_cost
  PRINT "Packing: ", packing
  PRINT "TOTAL: ", total
END
```

## 2. Flowchart
```mermaid
flowchart TD
    A([START]) --> B["Define Constants:<br/>ROLEX_PRICE = 2000<br/>EGG_PRICE = 500<br/>PACKING = 200"]
    B --> C[/"Read Inputs (scanf):<br/>rolex, eggs, takeaway (1 or 0)"/]
    C --> D["Calculate Costs (* and + only):<br/>rolex_cost = rolex * ROLEX_PRICE<br/>egg_cost = eggs * EGG_PRICE<br/>packing = takeaway * PACKING<br/>total = rolex_cost + egg_cost + packing"]
    D --> E[/"Print Receipt (printf):<br/>Itemized costs and TOTAL"/]
    E --> F([END])
```
