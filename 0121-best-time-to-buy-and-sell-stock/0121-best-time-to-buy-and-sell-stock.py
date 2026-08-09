class Solution(object):
    def maxProfit(self, prices):
        """
        :type prices: List[int]
        :rtype: int
        """
        n=len(prices)
        bestbuy=prices[0]
        maxprofit=0
        for i in range(n):
            if prices[i]<bestbuy:
                bestbuy=prices[i]
            profit=prices[i]-bestbuy
            maxprofit=max(profit,maxprofit)
        return maxprofit
        