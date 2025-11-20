<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Harlin, Will You Love Me, Will you be my Girlfrind?</title>
    <style>
        body {
            font-family: 'Georgia', serif;
            background: linear-gradient(to bottom, #ffe6f2, #ffb3d9);
            color: #333;
            text-align: center;
            padding: 20px;
            margin: 0;
        }
        h1 {
            color: #d63384;
            font-size: 2.5em;
        }
        p {
            font-size: 20px;
            margin: 20px 0;
            line-height: 1.5;
        }
        .slideshow {
            max-width: 400px;
            margin: 20px auto;
            position: relative;
        }
        .slideshow img {
            width: 100%;
            display: none;
        }
        .slideshow img.active {
            display: block;
        }
        .heart {
            font-size: 60px;
            color: red;
            animation: pulse 1s infinite;
        }
        @keyframes pulse {
            0% { transform: scale(1); }
            50% { transform: scale(1.1); }
            100% { transform: scale(1); }
        }
        button {
            background-color: #d63384;
            color: white;
            border: none;
            padding: 15px 30px;
            font-size: 18px;
            cursor: pointer;
            margin: 10px;
            border-radius: 5px;
        }
        button:hover {
            background-color: #b02a6a;
        }
        form {
            margin-top: 30px;
            display: none;
        }
        form.show {
            display: block;
        }
        input, textarea {
            width: 80%;
            padding: 10px;
            margin: 10px 0;
            border: 1px solid #ccc;
            border-radius: 5px;
        }
        audio {
            margin-top: 20px;
        }
    </style>
</head>
<body>
    <h1>Harlin, My Forever Love</h1>
    <p>Every day with you feels like a dream. Your smile lights up my world, and I can't imagine life without you.</p>
    <p>Harlin, will you do me the honor of becoming my wife? Let's build our future together.</p>
    <div class="heart">💖</div>
    
    <!-- Photo Slideshow -->
    <div class="slideshow">
        <img src="photo1.jpg" alt="Memory 1" class="active">
        <img src="photo2.jpg" alt="Memory 2">
        <img src="photo3.jpg" alt="Memory 3">
    </div>
    
    <button onclick="showForm('yes')">Yes! I Will!</button>
    <button onclick="showForm('maybe')">I Need to Think</button>
    
    <!-- Response Form -->
    <form id="responseForm">
        <h2>Share Your Thoughts</h2>
        <input type="text" placeholder="Your Name" required>
        <textarea placeholder="Your message to me..." rows="4"></textarea>
        <button type="submit">Send</button>
    </form>
    
    <!-- Optional Background Music -->
    <audio controls autoplay loop style="display: none;">
        <source src="romantic-song.mp3" type="audio/mpeg">
        Your browser does not support the audio element.
    </audio>
    
    <script>
        // Simple slideshow
        let images = document.querySelectorAll('.slideshow img');
        let current = 0;
        setInterval(() => {
            images[current].classList.remove('active');
            current = (current + 1) % images.length;
            images[current].classList.add('active');
        }, 3000);
        
        // Show form on button click
        function showForm(response) {
            alert(response === 'yes' ? 'Yay! I love you!' : 'Take your time, my love.');
            document.getElementById('responseForm').classList.add('show');
        }
    </script>
</body>
</html>
