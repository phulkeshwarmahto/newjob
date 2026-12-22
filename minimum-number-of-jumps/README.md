<h2><a href="https://www.geeksforgeeks.org/problems/minimum-number-of-jumps/1">Minimum Jumps</a></h2><h3>Medium</h3><hr>
<div>
<p><span style="font-size: 14pt;">Given an array <strong>arr[]</strong> of non-negative numbers. Each number tells you<strong> </strong>the maximum number of steps you can jump forward from that position.</span></p><p><span style="font-size: 14pt;">For example:</span></p><ul><li><span style="font-size: 18.6667px;">If arr[i] = 3, you can jump to index i + 1, i + 2, or i + 3 from position i.</span></li><li><span style="font-size: 14pt;">If&nbsp;arr[i] = 0, you cannot jump forward from that position.</span></li></ul><p><span style="font-size: 14pt;">Find the minimum number of jumps needed to move from the first position in the array to the last position.</span></p><p><span style="font-size: 14pt;"><strong>Note:</strong>&nbsp; Return -1 if you can't reach the end of the array.</span></p><p><span style="font-size: 14pt;"><strong>Examples :&nbsp;</strong> </span></p><pre><span style="font-size: 14pt;"><strong>Input: </strong>arr[] = [1, 3, 5, 8, 9, 2, 6, 7, 6, 8, 9]
<strong>Output:</strong> 3 
<strong>Explanation: </strong>First jump from 1st element to 2nd element with value 3. From here we jump to 5th element with value 9, and from here we will jump to the last. </span></pre><pre><span style="font-size: 14pt;"><strong>Input: </strong>arr = [1, 4, 3, 2, 6, 7]<br><strong>Output:</strong> 2 
<strong>Explanation: </strong>First we jump from the 1st to 2nd element and then jump to the last element.</span></pre><pre><span style="font-size: 14pt;"><strong>Input: </strong>arr = [0, 10, 20]<br><strong>Output:</strong> -1
<strong>Explanation: </strong>We cannot go anywhere from the 1st element.
</span></pre>
</div>

<hr>

### 📊 Submission Statistics
- **Language:** `cpp`
- **Runtime:** `0 ms`
- **Memory:** `N/A`
- **Accuracy:** `11.91%`
- **Submission Date:** Tue, 22 Dec 2026 12:28:25 GMT

---
*Auto-synced with [LeetGitSyncPro](https://synccode-pro.pages.dev/)*
