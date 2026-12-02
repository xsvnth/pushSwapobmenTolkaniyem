# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    README.md                                          :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ahmelamr <ahmelamr@student.1337.ma>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/02 20:50:14 by ahmelamr          #+#    #+#              #
#    Updated: 2026/12/02 20:50:22 by ahmelamr         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

```
push_swap/
├── Makefile
├── README.md
├── libft/                  # Optional (if you use your libft)
│   ├── Makefile
│   └── ...
├── includes/
│   └── push_swap.h         # Main structs, prototypes, flags, disorder & ops
└── srcs/
    ├── core/
    │   ├── main.c          # Entry point, flag parsing, disorder check, strategy dispatch
    │   ├── parse.c         # Argument validation, overflow check, duplicates, indexing
    │   ├── disorder.c      # Computes initial disorder metric (0.0 to 1.0)
    │   ├── stack.c         # Stack initialization, helpers, cleanup/free
    │   └── bench.c         # Tracks operation counts & prints --bench to stderr
    ├── ops/
    │   ├── swap.c          # sa, sb, ss
    │   ├── push.c          # pa, pb
    │   ├── rotate.c        # ra, rb, rr
    │   └── rev_rotate.c    # rra, rrb, rrr
    └── algos/
        ├── small.c         # Small inputs (e.g., 2, 3, 5 elements)
        ├── simple.c        # O(n^2) strategy (--simple)
        ├── medium.c        # O(n*sqrt(n)) strategy (--medium)
        ├── complex.c       # O(n log n) strategy (--complex)
        └── adaptive.c      # Disorder-based adaptive strategy (--adaptive / default)
        ```
